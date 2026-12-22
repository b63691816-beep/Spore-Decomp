#pragma once
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x2551a, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionHappinessEvent : public SP::cSPMission
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionHappinessEvent_ReadWrite[0];  // static const/member (value not captured)
        virtual void OnAccept();
        virtual SP::eMissionState Update(unsigned int);
        virtual void OnComplete();
        cSPMissionHappinessEvent(const SP::cSPMissionHappinessEvent *);
        cSPMissionHappinessEvent();
        virtual ~cSPMissionHappinessEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionHappinessEvent) == 0x188, "SP::cSPMissionHappinessEvent size mismatch vs pre-release PDB");
}
