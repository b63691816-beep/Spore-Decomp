#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cDramaEventInstanceData.h"
// Generated from App1.pdb TPI stream - type_index=0x26805, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNightPredatorEvent : public SP::cDramaEventInstanceData
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void TriggerEvent();
        virtual bool8 ShouldActivate();
        virtual bool8 ShouldDeactivate();
        cNightPredatorEvent(const SP::cNightPredatorEvent *);
        cNightPredatorEvent();
        virtual ~cNightPredatorEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNightPredatorEvent) == 0x7c, "SP::cNightPredatorEvent size mismatch vs pre-release PDB");
}
