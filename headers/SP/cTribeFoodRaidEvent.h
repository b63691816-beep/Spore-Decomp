#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cDramaEventInstanceData.h"
// Generated from App1.pdb TPI stream - type_index=0x267f4, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribeFoodRaidEvent : public SP::cDramaEventInstanceData
    {
    public:
        enum __unnamed {
            kData_TimeAwayFromTribe = 0,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void TriggerEvent();
        virtual void ShutdownEvent();
        virtual bool8 ShouldActivate();
        virtual bool8 ShouldDeactivate();
        virtual void TickEvent(float);
        virtual void TickInactiveEvent(float);
        cTribeFoodRaidEvent(const SP::cTribeFoodRaidEvent *);
        cTribeFoodRaidEvent();
        virtual ~cTribeFoodRaidEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeFoodRaidEvent) == 0x7c, "SP::cTribeFoodRaidEvent size mismatch vs pre-release PDB");
}
