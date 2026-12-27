"""Offline tests. CI never needs provider credentials."""
import unittest
from unittest.mock import Mock

from reviewer_policy import CLAUDE, CODEX, GO, ROUND_RESERVE, Unavailable, disclosure, eligible, route


def readings(provider, used=20):
    if provider == CLAUDE:
        return ("You are currently using your subscription\nCurrent session: 10% used\n"
                f"Current week (all models): {used}% used\n")
    if provider == CODEX:
        limit = {key: {"usedPercent": used, "resetsAt": 4102444800}
                 for key in ("primary", "secondary")}
        return {"ordinaryUsageAllowed": True, "rateLimits": limit,
                "rateLimitsByLimitId": {"codex": limit}}
    return {"usage": {key: {"status": "ok", "percent": used,
                            "resetsAt": "2100-01-01T00:00:00Z"}
                      for key in ("rolling", "weekly", "monthly")}}


class ReviewTests(unittest.TestCase):
    def test_reserve(self):
        for provider in (CLAUDE, CODEX, GO):
            self.assertTrue(eligible(provider, readings(provider, 94)))
            self.assertTrue(eligible(provider, readings(provider, 84), ROUND_RESERVE))
            self.assertFalse(eligible(provider, readings(provider, 85), ROUND_RESERVE))
            for bad in (95, 96, 100, -1, float("nan"), True, None):
                self.assertFalse(eligible(provider, readings(provider, bad)))
            for missing in (None, {}, "", {"usage": {}}):
                self.assertFalse(eligible(provider, missing))

    def test_each_window(self):
        self.assertFalse(eligible(CLAUDE, readings(CLAUDE) + "Current week (Sonnet): 95% used"))
        self.assertFalse(eligible(CLAUDE, readings(CLAUDE).replace("10%", "95%")))
        for name in ("primary", "secondary"):
            for field, value in (("resetsAt", 0), ("usedPercent", 95)):
                data = readings(CODEX)
                data["rateLimits"][name][field] = value
                self.assertFalse(eligible(CODEX, data))
        for name in ("rolling", "weekly", "monthly"):
            for field, value in (("percent", 95), ("status", "rate-limited"), ("resetsAt", "invalid")):
                data = readings(GO)
                data["usage"][name][field] = value
                self.assertFalse(eligible(GO, data))
            del data["usage"][name]
            self.assertFalse(eligible(GO, data))

    def test_disclosure_and_fallback(self):
        body = "Codex\n**AI model used, if any**\r\n\r\nClaude Sonnet\n"
        self.assertEqual(route(disclosure(body), readings, str)[0], CODEX)
        self.assertEqual(route("Claude and Codex", readings, str)[0], GO)
        self.assertEqual(route("DeepSeek", readings, str)[0], CLAUDE)
        request = Mock(side_effect=[Unavailable(), "PASS"])
        self.assertEqual(route("", lambda p: readings(p, 98 if p == CLAUDE else 10),
                               request), (GO, "PASS"))
        self.assertEqual([args[0][0] for args in request.call_args_list], [CODEX, GO])

    def test_no_second_opinion(self):
        for verdict in ("HOLD\nreason", "", "unclear", "PASS"):
            request = Mock(return_value=verdict)
            self.assertEqual(route("", readings, request), (CLAUDE, verdict))
            request.assert_called_once_with(CLAUDE)
        request = Mock(side_effect=ValueError())
        with self.assertRaises(ValueError):
            route("", readings, request)
        request.assert_called_once()

    def test_retry_on_next_scan(self):
        request = Mock(return_value="PASS")
        with self.assertRaises(Unavailable):
            route("", Mock(side_effect=[Unavailable(), {}, readings(GO, 95)]), request)
        request.assert_not_called()
        self.assertEqual(route("", readings, request), (CLAUDE, "PASS"))


if __name__ == "__main__":
    unittest.main()
