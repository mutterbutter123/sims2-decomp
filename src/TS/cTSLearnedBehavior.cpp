// cTSLearnedBehavior: a behaviour a pet has learned.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;
};

class cITSObjectDefinition {  // guess
public:
    virtual void DefinitionUnknown00();
    virtual void DefinitionUnknown01();
    virtual void DefinitionUnknown02();
    virtual long GetData(long index);  // guess
    virtual void DefinitionUnknown04();
    virtual void DefinitionUnknown05();
    virtual void DefinitionUnknown06();
    virtual void DefinitionUnknown07();
    virtual void DefinitionUnknown08();
    virtual void DefinitionUnknown09();
    virtual void DefinitionUnknown10();
    virtual long GetValue();  // guess
};

class cITSObjectSelector {  // guess
public:
    virtual void SelectorUnknown00();
    virtual void SelectorUnknown01();
    virtual void SelectorUnknown02();
    virtual void SelectorUnknown03();
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual void SelectorUnknown05();
    virtual void SelectorUnknown06();
    virtual void SelectorUnknown07();
    virtual void SelectorUnknown08();
    virtual void SelectorUnknown09();
    virtual void SelectorUnknown10();
    virtual void SelectorUnknown11();
    virtual void SelectorUnknown12();
    virtual void SelectorUnknown13();
    virtual void SelectorUnknown14();
    virtual void SelectorUnknown15();
    virtual void SelectorUnknown16();
    virtual void SelectorUnknown17();
    virtual cITSObjectDefinition* GetCurrentDefinition();  // guess
    virtual void SelectorUnknown19();
    virtual void SelectorUnknown20();
    virtual void SelectorUnknown21();
    virtual void SelectorUnknown22();
    virtual void SelectorUnknown23();
    virtual void SelectorUnknown24();
    virtual void SelectorUnknown25();
    virtual void SelectorUnknown26();
    virtual void SelectorUnknown27();
    virtual void SelectorUnknown28();
    virtual void SelectorUnknown29();
    virtual void SelectorUnknown30();
    virtual void SelectorUnknown31();
    virtual void SelectorUnknown32();
    virtual void SelectorUnknown33();
    virtual void SelectorUnknown34();
    virtual void SelectorUnknown35();
    virtual void SelectorUnknown36();
    virtual void SelectorUnknown37();
    virtual void SelectorUnknown38();
    virtual void SelectorUnknown39();
    virtual void SelectorUnknown40();
    virtual void SelectorUnknown41();
    virtual void SelectorUnknown42();
    virtual void SelectorUnknown43();
    virtual void SelectorUnknown44();
    virtual void SelectorUnknown45();
    virtual void SelectorUnknown46();
    virtual void SelectorUnknown47();
    virtual void SelectorUnknown48();
    virtual bool GetName(cIGZString& name);  // guess
    virtual void SelectorUnknown50();
    virtual void SelectorUnknown51();
    virtual void SelectorUnknown52();
    virtual bool GetDescription(cIGZString& description);  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 type);
    virtual ~cTSResourceString();

    uint32 mUnknown20[5];  // guess
};

class cITSLearnedBehavior : public cIGZUnknown {
public:
    virtual uint32 GetGUID() = 0;                        // guess
    virtual long GetType() = 0;                          // guess
    virtual void BehaviorUnknown05() = 0;
    virtual void BehaviorUnknown06() = 0;
    virtual bool GetName(cIGZString& name, bool localized) = 0;
    virtual bool GetDescription(cIGZString& description, bool localized) = 0;
    virtual cITSObjectSelector* GetObjectSelector() = 0;  // guess
};

class cTSLearnedBehavior : public cRZUnknown, public cITSLearnedBehavior {
public:
    cTSLearnedBehavior();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGUID();
    virtual long GetType();
    virtual void BehaviorUnknown05();
    virtual void BehaviorUnknown06();
    virtual bool GetName(cIGZString& name, bool localized);
    virtual bool GetDescription(cIGZString& description, bool localized);
    virtual cITSObjectSelector* GetObjectSelector();

    uint32 mData[2];  // guess: not read here
};

cTSLearnedBehavior::cTSLearnedBehavior() {}  // guess

bool cTSLearnedBehavior::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x9176c331) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSLearnedBehavior*>(this);
    AddRef();
    return true;
}

long cTSLearnedBehavior::GetType() {
    cITSObjectSelector* selector = GetObjectSelector();
    if (selector) {
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (definition) {
            switch (definition->GetData(0x4b)) {
                case 0x95:
                    return 1;
                case 0x96:
                    return 2;
                case 0x97:
                    return 3;
                case 0x98:
                    return 4;
                case 0x9a:
                    return 5;
            }
        }
    }
    return 0;
}

bool cTSLearnedBehavior::GetName(cIGZString& name, bool localized) {
    cITSObjectSelector* selector = GetObjectSelector();
    if (localized) {
        name = cTSResourceString(0x12d, 1, selector->GetCurrentDefinition()->GetValue(), 0x2026960b);
        return true;
    }
    return selector->GetName(name);
}

bool cTSLearnedBehavior::GetDescription(cIGZString& description, bool localized) {
    cITSObjectSelector* selector = GetObjectSelector();
    if (localized) {
        description =
            cTSResourceString(0x12d, 2, selector->GetCurrentDefinition()->GetValue(), 0x2026960b);
        return true;
    }
    return selector->GetDescription(description);
}
