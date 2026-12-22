#pragma once
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x25c88, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPGenericPressureEvent : public SP::cSPMission
    {
    public:
        cSPGenericPressureEvent(const SP::cSPGenericPressureEvent *);
        cSPGenericPressureEvent();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPGenericPressureEvent_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual void Shutdown();
        virtual void OnComplete();
        virtual void OnFail();
    private:
        bool8 HaveFailed();
        void SetFailed();
        int mTimeToSoftFail;  // 0x188
        unsigned int mEventID;  // 0x18c
    public:
        virtual ~cSPGenericPressureEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPGenericPressureEvent) == 0x190, "SP::cSPGenericPressureEvent size mismatch vs pre-release PDB");
}
