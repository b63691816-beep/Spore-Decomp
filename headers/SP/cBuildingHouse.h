#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
class cSPUIRolloverCivSelectionAndVerb;
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cBuilding.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27fbd, size=0x290
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuildingHouse : public SP::cBuilding
    {
    public:
        cBuildingHouse(const SP::cBuildingHouse *);
        cBuildingHouse();
        virtual ~cBuildingHouse();
        virtual void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual unsigned int GetPlaceConfirmedIconEffect();
        virtual unsigned int GetDeletedIconEffect();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual float GetCost();
        static float sGetCost(unsigned int);
        virtual const wchar_t * GetName();  // NOTE: PDB dump mis-typed as const char*; corrected to match base SP::cBuilding::GetName() override signature
        static const char * sGetName();
        virtual EA::COM::InterfaceId GetIID();
        virtual void SetContextualCursor(cSPUIRolloverCivSelectionAndVerb *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuildingHouse) == 0x290, "SP::cBuildingHouse size mismatch vs pre-release PDB");
}
