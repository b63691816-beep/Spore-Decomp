#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
class cSPUIRolloverCivSelectionAndVerb;
namespace SP { class cCity; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cBuilding.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x27fd7, size=0x290
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuildingIndustry : public SP::cBuilding
    {
    public:
        cBuildingIndustry(const SP::cBuildingIndustry *);
        cBuildingIndustry();
        virtual ~cBuildingIndustry();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void Init(SP::cCity *);
        virtual void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual float GetCost();
        static float sGetCost(unsigned int);
        virtual void SetPosition(const cSPVector3 *);
        virtual const wchar_t * GetName();  // NOTE: PDB dump mis-typed as const char*; corrected to match base SP::cBuilding::GetName() override signature
        static const char * sGetName();
        virtual unsigned int GetPlaceConfirmedIconEffect();
        virtual unsigned int GetDeletedIconEffect();
        virtual EA::COM::InterfaceId GetIID();
        virtual const bool8 CanToggleOnOff();
        virtual void SetContextualCursor(cSPUIRolloverCivSelectionAndVerb *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuildingIndustry) == 0x290, "SP::cBuildingIndustry size mismatch vs pre-release PDB");
}
