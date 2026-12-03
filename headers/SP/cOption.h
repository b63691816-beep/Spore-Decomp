#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_SP__cPropertyList__4_1_.h"
#include "eastl/fixed_vector_eastl__vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__591ab328.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___.h"
#include "eastl/vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_.h"
#include "eastl/vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int_0fec443a.h"
// Generated from App1.pdb TPI stream - type_index=0x3c4e8, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cOption
    {
    public:
        cOption(const SP::cOption *);
        cOption();
        unsigned int mID;  // 0x0
        unsigned int mDefaultSetting;  // 0x4
        unsigned int mCurrentSetting;  // 0x8
        eastl::fixed_vector_EA__AutoRefCount_SP__cPropertyList__4_1_ mPropertySettings;  // 0xc
        eastl::fixed_vector_eastl__vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator____4_1_ mExternalSettings;  // 0x30
        ~cOption();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cOption) == 0x94, "SP::cOption size mismatch vs pre-release PDB");
}
