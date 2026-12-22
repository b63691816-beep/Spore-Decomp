#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
class cSPUIRolloverCivSelectionAndVerb;
namespace SP { class cCity; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cBuilding.h"
#include "EA/AutoRefCount_SP__cSoundLoopObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1ff07, size=0x298
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuildingEntertainment : public SP::cBuilding
    {
    public:
        cBuildingEntertainment(const SP::cBuildingEntertainment *);
        cBuildingEntertainment();
        virtual ~cBuildingEntertainment();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual unsigned int GetPlaceConfirmedIconEffect();
        virtual unsigned int GetDeletedIconEffect();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void SetPosition(const cSPVector3 *);
        virtual void Init(SP::cCity *);
        virtual float GetCost();
        static float sGetCost(unsigned int);
        virtual const wchar_t * GetName();  // NOTE: PDB dump mis-typed as const char*; corrected to match base SP::cBuilding::GetName() override signature
        static const char * sGetName();
        virtual EA::COM::InterfaceId GetIID();
        virtual void Shutdown();
        virtual void SetContextualCursor(cSPUIRolloverCivSelectionAndVerb *);
    private:
        EA::AutoRefCount_SP__cSoundLoopObject_ mSiloLoop;  // 0x290
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuildingEntertainment) == 0x298, "SP::cBuildingEntertainment size mismatch vs pre-release PDB");
}
