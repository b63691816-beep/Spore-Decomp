#pragma once
#include "SP/cString.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cGameTokenTranslator.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
#include "eastl/vector_SP__cString_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1daf9, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuilding;
}
namespace SP {
    class cEmpire;
}
namespace SP {
    class cPlanetRecord;
}
namespace SP {
    class cSPGameDataUFO;
}
namespace SP {
    class cSPMission;
}
namespace SP {
    class cSPSpaceInventoryItem;
}
namespace SP {
    class cSpeciesProfile;
}
namespace SP {
    class cStarRecord;
}
namespace SP {
    class cString;
}
namespace SP {
    class cVehicle;
}

namespace SP {
    class cSpaceTokenTranslator : public SP::cGameTokenTranslator
    {
    public:
        cSpaceTokenTranslator(const SP::cSpaceTokenTranslator *);
        cSpaceTokenTranslator();
        virtual ~cSpaceTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        const SP::cPlanetRecord * SetPlanet(const SP::cPlanetRecord *);
        const SP::cStarRecord * SetStar(const SP::cStarRecord *);
        const SP::cSPSpaceInventoryItem * SetItem(const SP::cSPSpaceInventoryItem *);
        const SP::cSPMission * SetMission(const SP::cSPMission *);
        SP::cEmpire * SetEmpire(SP::cEmpire *);
        const SP::cEmpire * SetEmpire2(const SP::cEmpire *);
        unsigned int SetConversationFileKey(unsigned int);
        const SP::cSpeciesProfile * SetSpeciesProfile(const SP::cSpeciesProfile *);
        const SP::cBuilding * SetBuilding(const SP::cBuilding *);
        const SP::cVehicle * SetVehicle(const SP::cVehicle *);
        const SP::cSPGameDataUFO * SetUFO(const SP::cSPGameDataUFO *);
        void SetCount(const int);
        void SetBadgeCount(const int);
        void SetGenericName(const wchar_t *);
        void SetCost(float);
    private:
        void GetDominantSpecies(eastl::basic_string_wchar_t_eastl__allocator_ *);
        const SP::cPlanetRecord * mPlanet;  // 0xc
        const SP::cStarRecord * mStar;  // 0x10
        const SP::cSPSpaceInventoryItem * mItem;  // 0x14
        const SP::cSPMission * mpMission;  // 0x18
        SP::cEmpire * mpEmpire;  // 0x1c
        const SP::cEmpire * mpEmpire2;  // 0x20
        const SP::cSpeciesProfile * mSpeciesProfile;  // 0x24
        const SP::cBuilding * mpBuilding;  // 0x28
        const SP::cVehicle * mpVehicle;  // 0x2c
        const SP::cSPGameDataUFO * mpUFO;  // 0x30
        const wchar_t * mGenericName;  // 0x34
        int mCount;  // 0x38
        float mCost;  // 0x3c
        int mBadgeCount;  // 0x40
        unsigned int mConversationFileKey;  // 0x44
        eastl::vector_SP__cString_eastl__sp_vector_allocator_ mTechLevelString;  // 0x48
        eastl::vector_SP__cString_eastl__sp_vector_allocator_ mTerraformingLevelString;  // 0x58
        eastl::vector_SP__cString_eastl__sp_vector_allocator_ mAnimalTypeString;  // 0x68
        eastl::vector_SP__cString_eastl__sp_vector_allocator_ mPlantTypeString;  // 0x78
        SP::cString mMoneyFormatString;  // 0x88
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceTokenTranslator) == 0xa4, "SP::cSpaceTokenTranslator size mismatch vs pre-release PDB");
}
