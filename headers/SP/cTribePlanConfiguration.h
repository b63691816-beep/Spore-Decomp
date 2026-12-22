#pragma once
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x286de, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribePlanConfiguration
    {
    public:
        float mInitialCheckTimeDelay;  // 0x0
        float mCheckTime;  // 0x4
        float mTimeBetweenExecution;  // 0x8
        unsigned int mFrequency;  // 0xc
        unsigned int mRequiredTools;  // 0x10
        unsigned int mDesiredTools;  // 0x14
        unsigned int mNumRequiredAdults;  // 0x18
        unsigned int mNumDesiredAdults;  // 0x1c
        unsigned int mMinTargetPopulation;  // 0x20
        unsigned int mMaxTargetPopulation;  // 0x24
        int mMinRelationshipToTarget;  // 0x28
        int mMaxRelationshipToTarget;  // 0x2c
        float mFoodRate;  // 0x30
        int mRequiredFood;  // 0x34
        int mDesiredFood;  // 0x38
        bool8 mbExcludeChieftain;  // 0x3c
        unsigned int mModificationCount;  // 0x40
        eastl::basic_string_wchar_t_eastl__allocator_ mDebugName;  // 0x44
        void LoadTuning();
        SP::cPropertyList * GetPropList();
        void SetPropList(SP::cPropertyList *);
    private:
        EA::AutoRefCount_SP__cPropertyList_ mpPropertyList;  // 0x54
    public:
        cTribePlanConfiguration(const SP::cTribePlanConfiguration *);
        cTribePlanConfiguration();
        ~cTribePlanConfiguration();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribePlanConfiguration) == 0x58, "SP::cTribePlanConfiguration size mismatch vs pre-release PDB");
}
