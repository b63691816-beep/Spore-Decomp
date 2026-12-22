#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cSavedGameHeader; }
#include "SP/cDramaEventInstanceData.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2681a, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUFOAbductionEvent : public SP::cDramaEventInstanceData
    {
    public:
        enum __unnamed {
            kUFOAbduction_NumCreaturesToAbduct = 0,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PostLoad(SP::cSavedGameHeader *);
        virtual void TriggerEvent();
        virtual void ShutdownEvent();
        virtual bool8 ShouldActivate();
        virtual bool8 ShouldDeactivate();
        virtual void TickEvent(float);
        SP::cSPGameDataUFO * CreateSpecializedBehaviorUFO(const cSPVector3 *, float, bool8);
        bool8 TaskDone(SP::cSPGameDataUFO *);
        cUFOAbductionEvent(const SP::cUFOAbductionEvent *);
        cUFOAbductionEvent();
        virtual ~cUFOAbductionEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUFOAbductionEvent) == 0x7c, "SP::cUFOAbductionEvent size mismatch vs pre-release PDB");
}
