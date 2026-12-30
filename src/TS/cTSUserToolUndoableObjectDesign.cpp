// cTSUserToolUndoableObjectDesign: the undoable step that changes an object's design.
#include <vector>

#include "IGZUnknown.h"

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserToolUndoable : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual long CommitIt() = 0;  // guess
    virtual long UndoIt() = 0;  // guess
    virtual long RedoIt() = 0;  // guess
    virtual long ResetIt() = 0;  // guess
    virtual void SetCost(long cost) = 0;  // guess
    virtual bool NoCharge() = 0;  // guess
    virtual void Undoable11() = 0;
    virtual long Cost() = 0;  // guess
    virtual long TotalCost() = 0;  // guess
    virtual void Undoable14() = 0;
    virtual void Undoable15() = 0;
    virtual void Undoable16() = 0;
    virtual void Undoable17() = 0;
};

class cTSUserToolUndoable : public cITSUserToolUndoable, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual long CommitIt();
    virtual long UndoIt();
    virtual long RedoIt();
    virtual long ResetIt();
    virtual void SetCost(long cost);
    virtual bool NoCharge();
    virtual void Undoable11();
    virtual long Cost();
    virtual long TotalCost();
    virtual void Undoable14();
    virtual void Undoable15();
    virtual void Undoable16();
    virtual void Undoable17();
    virtual ~cTSUserToolUndoable();
    virtual void PostUndoMessage(uint32 source);  // guess
    virtual long CommitSelf();  // guess
    virtual uint32 UndoSelf();  // guess
    virtual uint32 RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    unsigned char mUnknown04[0x4c];  // guess
};

class cTSUserToolUndoableObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual bool Matches(cTSUserToolUndoableObject* other);  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSObjectDesignManager : public cIGZUnknown {  // guess
public:
#define V(n) virtual void M##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22)
    V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42)
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62)
    V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82)
    V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99)
    V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109) V(110) V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118) V(119)
    V(120) V(121) V(122) V(123) V(124) V(125) V(126) V(127) V(128) V(129) V(130) V(131) V(132) V(133) V(134) V(135) V(136) V(137) V(138) V(139)
    V(140) V(141) V(142) V(143) V(144) V(145) V(146) V(147) V(148) V(149) V(150) V(151) V(152) V(153) V(154) V(155) V(156) V(157) V(158) V(159)
    V(160) V(161) V(162) V(163) V(164) V(165) V(166) V(167) V(168) V(169) V(170) V(171) V(172) V(173) V(174) V(175) V(176) V(177) V(178) V(179)
    V(180) V(181) V(182) V(183) V(184) V(185) V(186) V(187) V(188) V(189) V(190) V(191) V(192) V(193) V(194) V(195) V(196) V(197) V(198) V(199)
    V(200) V(201) V(202) V(203) V(204) V(205) V(206) V(207) V(208) V(209) V(210) V(211) V(212) V(213) V(214) V(215) V(216) V(217) V(218) V(219)
    V(220) V(221) V(222) V(223) V(224) V(225) V(226) V(227) V(228) V(229) V(230) V(231) V(232) V(233) V(234) V(235) V(236) V(237) V(238) V(239)
    V(240) V(241) V(242) V(243) V(244) V(245) V(246) V(247) V(248) V(249) V(250) V(251) V(252) V(253) V(254) V(255) V(256) V(257) V(258) V(259)
    V(260) V(261) V(262) V(263) V(264) V(265) V(266) V(267) V(268) V(269) V(270) V(271) V(272) V(273) V(274) V(275) V(276) V(277) V(278) V(279)
    V(280) V(281) V(282) V(283) V(284) V(285) V(286) V(287) V(288) V(289)
#undef V
    virtual bool TestDesign(cTSUserToolUndoableObject* design);  // guess
    virtual void N291(); virtual void N292(); virtual void N293(); virtual void N294(); virtual void N295();
    virtual void FinishDesign(bool value);  // guess
};

class cVariantRef {  // guess
public:
    ~cVariantRef() { if (mPtr) mPtr->Release(); }
    cVariantRef& operator=(cIGZUnknown* other);
    // Not matching yet
    cITSObjectDesignManager* operator->() const { return static_cast<cITSObjectDesignManager*>(mPtr); }
    // Not matching yet
    operator cITSObjectDesignManager*() const { return static_cast<cITSObjectDesignManager*>(mPtr); }
    cIGZUnknown* mPtr;
};

class cTSUserToolUndoableObjectDesign : public cTSUserToolUndoable {
public:
    virtual bool Shutdown();
    virtual uint32 UndoSelf();
    virtual uint32 RedoSelf();
    virtual ~cTSUserToolUndoableObjectDesign();
    bool ApplyDesign(cTSUserToolUndoableObject* design);  // guess
    bool HasNewDesign();  // guess

    cVariantRef mDesignManager;  // guess (+0x54)
    std::vector<cRefHolder<cTSUserToolUndoableObject> > mOldDesigns;  // guess (+0x58)
    std::vector<cRefHolder<cTSUserToolUndoableObject> > mNewDesigns;  // guess (+0x64)
};

bool cTSUserToolUndoableObjectDesign::HasNewDesign() {
    for (size_t i = 0; i < mNewDesigns.size(); ++i) {
        cTSUserToolUndoableObject* newDesign = mNewDesigns[i];
        if (!newDesign) continue;
        bool found = false;
        for (size_t j = 0; j < mOldDesigns.size(); ++j) {
            cTSUserToolUndoableObject* oldDesign = mOldDesigns[j];
            if (!oldDesign) continue;
            if (newDesign->Matches(oldDesign)) {
                found = true;
                break;
            }
        }
        if (!found) return true;
    }
    return false;
}

uint32 cTSUserToolUndoableObjectDesign::UndoSelf() {
    if (mDesignManager) {
        bool ok = true;
        for (size_t i = 0; i < mOldDesigns.size(); ++i)
            ok = mDesignManager->TestDesign(mOldDesigns[i]) & ok;
        if (!ok) return 1;
        mDesignManager->FinishDesign(true);
    }
    return 0;
}

uint32 cTSUserToolUndoableObjectDesign::RedoSelf() {
    if (mDesignManager) {
        bool ok = true;
        for (size_t i = 0; i < mNewDesigns.size(); ++i)
            ok = mDesignManager->TestDesign(mNewDesigns[i]) & ok;
        if (!ok) return 1;
        mDesignManager->FinishDesign(true);
    }
    return 0;
}

bool cTSUserToolUndoableObjectDesign::ApplyDesign(cTSUserToolUndoableObject* design) {
    if (!mDesignManager || !design) return false;
    if (!mDesignManager->TestDesign(design)) return false;
    mNewDesigns.push_back(design);
    return true;
}

bool cTSUserToolUndoableObjectDesign::Shutdown() {
    mDesignManager = 0;
    mOldDesigns.clear();
    mNewDesigns.clear();
    return cTSUserToolUndoable::Shutdown();
}

cTSUserToolUndoableObjectDesign::~cTSUserToolUndoableObjectDesign() {}
