#include "IGZUnknown.h"
#include "cVector3.h"

namespace nGZSceneGraph {
bool StartControllerBlend(uint32 id, void* controller, int mode, float fade, uint32 counted, float lead);
}

namespace nTSSG {

class cVBaseDummy {  // guess
public:
    virtual void Dummy00();
};

class cQueueThing {  // guess
public:
    virtual void Q00(); virtual void Q01(); virtual void Q02(); virtual void Q03(); virtual void Q04();
    virtual void Q05(); virtual void Q06(); virtual void Q07(); virtual void Q08(); virtual void Q09();
    virtual void Q10(); virtual void Q11(); virtual void Q12(); virtual void Q13(); virtual void Q14();
    virtual void Q15(); virtual void Q16(); virtual void Q17(); virtual void Q18(); virtual void Q19();
    virtual void Q20(); virtual void Q21(); virtual void Q22(); virtual void Q23(); virtual void Q24();
    virtual void Q25(); virtual void Q26(); virtual void Q27(); virtual void Q28(); virtual void Q29();
    virtual void Q30(); virtual void Q31(); virtual void Q32(); virtual void Q33(); virtual void Q34();
    virtual void Q35(); virtual void Q36(); virtual void Q37(); virtual void Q38(); virtual void Q39();
    virtual void Q40(); virtual void Q41(); virtual void Q42(); virtual void Q43(); virtual void Q44();
    virtual void Q45(); virtual void Q46(); virtual void Q47(); virtual void Q48(); virtual void Q49();
    virtual void Q50(); virtual void Q51(); virtual void Q52(); virtual void Q53();
    virtual cVector3 SlotD8();
    virtual void Q55(); virtual void Q56(); virtual void Q57(); virtual void Q58(); virtual void Q59();
    virtual void Q60(); virtual void Q61(); virtual void Q62(); virtual void Q63(); virtual void Q64();
    virtual void Q65(); virtual void Q66(); virtual void Q67(); virtual void Q68(); virtual void Q69();
    virtual void Q70(); virtual void Q71(); virtual void Q72(); virtual void Q73(); virtual void Q74();
    virtual void Q75(); virtual void Q76(); virtual void Q77(); virtual void Q78(); virtual void Q79();
    virtual void Q80(); virtual void Q81(); virtual void Q82(); virtual void Q83(); virtual void Q84();
    virtual void Q85(); virtual void Q86(); virtual void Q87(); virtual void Q88(); virtual void Q89();
    virtual void Q90(); virtual void Q91();
    virtual void Slot170();
};

class cFaceThing {  // guess
public:
    virtual void F00(); virtual void F01(); virtual void F02(); virtual void F03(); virtual void F04();
    virtual void F05(); virtual void F06(); virtual void F07(); virtual void F08(); virtual void F09();
    virtual void F10(); virtual void Slot2c(); virtual void F12(); virtual void F13(); virtual void F14();
    virtual void F15(); virtual void F16(); virtual void F17(); virtual void F18(); virtual void F19();
    virtual void F20(); virtual void F21(); virtual void F22(); virtual void F23(); virtual void F24();
    virtual void F25(); virtual void F26(); virtual void Slot6c(bool flag); virtual void F28(); virtual void F29();
    virtual void F30(); virtual void F31(); virtual void F32(); virtual void F33(); virtual void F34();
    virtual void Slot8c();
    virtual void F36(); virtual void F37(); virtual void F38(); virtual void F39(); virtual void F40();
    virtual void F41(); virtual void F42(); virtual void F43(); virtual void F44(); virtual void F45();
    virtual void F46(); virtual void F47(); virtual void F48(); virtual void F49(); virtual void F50();
    virtual void F51(); virtual void F52(); virtual void F53();
    virtual cVector3 SlotD8();
    virtual void F55(); virtual void F56(); virtual void F57(); virtual void F58(); virtual void F59();
    virtual void F60(); virtual void F61(); virtual void F62(); virtual void F63(); virtual void F64();
    virtual void F65(); virtual void F66(); virtual void F67(); virtual void F68(); virtual void F69();
    virtual void F70(); virtual void F71(); virtual void F72(); virtual void F73();
    virtual cFaceThing* Slot128();
};

class cAnimatableVBase {  // guess
public:
    virtual void V000(); virtual void V001(); virtual void V002(); virtual void V003(); virtual void V004();
    virtual void V005(); virtual void V006(); virtual void V007(); virtual void V008(); virtual void V009();
    virtual void V010(); virtual void V011(); virtual void V012(); virtual void V013(); virtual void V014();
    virtual void V015(); virtual void V016(); virtual void V017(); virtual void V018(); virtual void V019();
    virtual void V020(); virtual void V021(); virtual void V022(); virtual void V023(); virtual void V024();
    virtual void V025(); virtual void V026(); virtual void V027(); virtual void V028(); virtual void V029();
    virtual void V030(); virtual void V031(); virtual void V032(); virtual void V033(); virtual void V034();
    virtual void V035(); virtual void V036(); virtual void V037(); virtual void V038(); virtual void V039();
    virtual void V040(); virtual void V041(); virtual void V042(); virtual void V043(); virtual void V044();
    virtual void V045(); virtual void V046(); virtual void V047(); virtual void V048(); virtual void V049();
    virtual void V050(); virtual void V051(); virtual void V052(); virtual void V053();
    virtual cVector3 SlotD8();
    virtual void V055(); virtual void V056(); virtual void V057(); virtual void V058(); virtual void V059();
    virtual void V060(); virtual void V061(); virtual void V062(); virtual void V063(); virtual void V064();
    virtual void V065(); virtual void V066(); virtual void V067(); virtual void V068(); virtual void V069();
    virtual void V070(); virtual void V071(); virtual void V072(); virtual void V073(); virtual void V074();
    virtual void V075(); virtual void V076(); virtual void V077(); virtual void V078(); virtual void V079();
    virtual void V080(); virtual void V081(); virtual void V082(); virtual void V083(); virtual void V084();
    virtual void V085();
    virtual void Slot158(int first, void* second);
    virtual void Slot15c(void* arg);
    virtual void V088(); virtual void V089(); virtual void V090(); virtual void V091(); virtual void V092();
    virtual void V093(); virtual void V094(); virtual void V095(); virtual void V096(); virtual void V097();
    virtual void V098(); virtual void V099(); virtual void V100(); virtual void V101(); virtual void V102();
    virtual void V103(); virtual void V104(); virtual void V105(); virtual void V106(); virtual void V107();
    virtual void V108(); virtual void V109(); virtual void V110(); virtual void V111(); virtual void V112();
    virtual void V113(); virtual void V114(); virtual void V115(); virtual void V116(); virtual void V117();
    virtual void V118(); virtual void V119();
    virtual cQueueThing* Slot1e0();
    virtual void V121(); virtual void V122(); virtual void V123(); virtual void V124(); virtual void V125();
    virtual void V126(); virtual void V127(); virtual void V128(); virtual void V129(); virtual void V130();
    virtual void V131(); virtual void V132(); virtual void V133(); virtual void V134();
};

class cSoundEvent {  // guess
public:
    virtual void E00(); virtual void E01(); virtual void E02(); virtual void E03(); virtual void E04();
    virtual void E05(); virtual void E06(); virtual void E07(); virtual void E08(); virtual void E09();
    virtual void E10();
    virtual float GetTime();  // guess
};

class cEventList {  // guess
public:
    virtual void L00(); virtual void L01(); virtual void L02(); virtual void L03(); virtual void L04();
    virtual void L05();
    virtual cSoundEvent* GetEvent(int index);  // guess
    virtual void L07(); virtual void L08(); virtual void L09(); virtual void L10(); virtual void L11();
    virtual void L12();
    virtual int GetCount();  // guess
    virtual void L14(); virtual void L15(); virtual void L16(); virtual void L17(); virtual void L18();
    virtual void L19(); virtual void L20(); virtual void L21();
    virtual int FindEvent(int type, const char* name, int id, int first, int flags);  // guess
};

class cAnimController {  // guess
public:
    virtual void C00(); virtual void C01(); virtual void C02(); virtual void C03(); virtual void C04();
    virtual void C05(); virtual void C06();
    virtual void Stop(uint32 track, int mode, int flags);  // guess
    virtual void C08(); virtual void C09(); virtual void C10(); virtual void C11(); virtual void C12();
    virtual void C13(); virtual void C14(); virtual void C15(); virtual void C16(); virtual void C17();
    virtual void C18(); virtual void C19(); virtual void C20(); virtual void C21(); virtual void C22();
    virtual void C23(); virtual void C24(); virtual void C25(); virtual void C26(); virtual void C27();
    virtual void C28(); virtual void C29(); virtual void C30(); virtual void C31(); virtual void C32();
    virtual void C33(); virtual void C34(); virtual void C35(); virtual void C36(); virtual void C37();
    virtual void C38(); virtual void C39(); virtual void C40(); virtual void C41(); virtual void C42();
    virtual void C43(); virtual void C44(); virtual void C45(); virtual void C46(); virtual void C47();
    virtual void C48(); virtual void C49(); virtual void C50(); virtual void C51(); virtual void C52();
    virtual void C53(); virtual void C54(); virtual void C55(); virtual void C56(); virtual void C57();
    virtual void C58(); virtual void C59();
    virtual bool IsLocked();  // guess
};

class cAnimTrack {  // guess
public:
    virtual void A00(); virtual void A01(); virtual void A02(); virtual void A03(); virtual void A04();
    virtual void A05(); virtual void A06(); virtual void A07(); virtual void A08(); virtual void A09();
    virtual void A10(); virtual void A11(); virtual void A12(); virtual void A13(); virtual void A14();
    virtual void A15();
    virtual cEventList* GetEventList();  // guess
    virtual void A17(); virtual void A18(); virtual void A19(); virtual void A20(); virtual void A21();
    virtual void A22(); virtual void A23(); virtual void A24(); virtual void A25(); virtual void A26();
    virtual void A27(); virtual void A28(); virtual void A29(); virtual void A30();
    virtual int GetType();  // guess
    virtual void A32();
    virtual cAnimController* GetController();  // guess
    virtual void A34(); virtual void A35();
    virtual float GetLength();  // guess
};

class cRequestQueue {  // guess
public:
    virtual void R00(); virtual void R01(); virtual void R02();
    virtual void Remove(void* request);  // guess
    virtual void R04(); virtual void R05(); virtual void R06(); virtual void R07(); virtual void R08();
    virtual void R09(); virtual void R10(); virtual void R11(); virtual void R12(); virtual void R13();
    virtual void* Get(int index);  // guess
    virtual void R15(); virtual void R16(); virtual void R17(); virtual void R18(); virtual void R19();
    virtual void R20(); virtual void R21(); virtual void R22();
    virtual int GetCount();  // guess
};

void* AnimatedFaceOf(void* target);  // guess

class cAnimatable : public virtual cVBaseDummy, public virtual cAnimatableVBase,
                    public virtual cRequestQueue {  // guess
public:
    virtual void SendEvent(void* event);
    virtual void RefreshQueueNodes();
    virtual void StopTrack(cAnimTrack* track, uint32 id, float fade);  // guess
    virtual float EventFraction(cAnimTrack* track, float time, int eventId);  // guess
    virtual void ClearRequests();  // guess
};

void cAnimatable::SendEvent(void* event) {
    static_cast<cAnimatableVBase&>(*this).Slot158(0, event);
    static_cast<cAnimatableVBase&>(*this).Slot15c(event);
}

void cAnimatable::RefreshQueueNodes() {
    cQueueThing* thing = static_cast<cAnimatableVBase&>(*this).Slot1e0();
    thing->Slot170();
    cFaceThing* face = static_cast<cFaceThing*>(AnimatedFaceOf(&static_cast<cAnimatableVBase&>(*this)));
    if (face)
        face->Slot8c();
}

void cAnimatable::StopTrack(cAnimTrack* track, uint32 id, float fade) {
    cAnimController* controller = track->GetController();
    if (!controller->IsLocked() && track->GetType() != 7 && track->GetType() != 9) {
        if (fade > 0.0f)
            nGZSceneGraph::StartControllerBlend(id, controller, 2, fade, 0, 0.0f);
        else
            controller->Stop(id, 3, 1);
    }
}

float cAnimatable::EventFraction(cAnimTrack* track, float time, int eventId) {
    float fraction = 0.0f;
    if (eventId != 0x80000000) {
        cEventList* events = track->GetEventList();
        if (events && events->GetCount() > 0) {
            float length = track->GetLength();
            if (length > 0.0f) {
                if (time >= 0.0f) {
                    int index = events->FindEvent(0x3ed, "event", eventId, 0, 0);
                    if (index != -1)
                        fraction = events->GetEvent(index)->GetTime() / length;
                } else {
                    int index = events->FindEvent(0x3ed, "event", eventId, track->GetEventList()->GetCount() - 1, 1);
                    if (index != -1)
                        fraction = (length - events->GetEvent(index)->GetTime()) / length;
                }
            }
        }
    }
    return fraction;
}

void cAnimatable::ClearRequests() {
    while (GetCount())
        Remove(Get(0));
    cFaceThing* face = static_cast<cFaceThing*>(AnimatedFaceOf(static_cast<cAnimatableVBase*>(this)));
    if (face) {
        face->Slot2c();
        face->Slot6c(true);
    }
}

}  // namespace nTSSG
