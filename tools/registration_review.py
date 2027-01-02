"""Registration policy shared with the trusted maintainer reviewer."""


def stale_handler(old, new, path, key, value):
    """Only an orphaned duplicate of an unchanged owner's exact local binding."""
    prefix = "__ehhandler$"
    if not key.startswith(prefix + "?"):
        return False
    function = key[len(prefix):]
    if any(function in units[path]["functions"] for units in (old, new)):
        return False
    for other, unit in old.items():
        if other == path or function not in unit["functions"] or other not in new:
            continue
        owner = new[other]
        if (owner["functions"].get(function) == unit["functions"][function]
                and unit.get("locals", {}).get(key) == value == owner.get("locals", {}).get(key)):
            return True
    return False


def changes(old, new, path, dropped=()):
    """dropped is the caller's approved set of duplicate library functions."""
    if path not in new:
        yield f"config/units.json: restore the removed unit {path}."
        return
    for field in ("functions", "locals", "copies"):
        current = new[path].get(field, {})
        for name, value in old[path].get(field, {}).items():
            if field != "locals" and name in dropped:
                continue
            if current.get(name) == value:
                continue
            if field == "locals" and name not in current and stale_handler(old, new, path, name, value):
                continue
            reason = "reassigned" if name in current else "missing"
            yield (f"config/units.json: {path} {field} {name} at {value} is {reason}. "
                   "Restore the original binding from upstream main and recheck the unit.")
