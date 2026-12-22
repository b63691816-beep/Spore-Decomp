#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14a5f, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimationData
    {
    public:
        enum eEndMode {
            kEndStop = 0,
            kEndLoop = 1,
            kEndHold = 2,
            kNumEndModes = 3,
            kEndInvalid = 4,
        };
        unsigned int mGUID;  // 0x0
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mNames;  // 0x4
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mInstanceIds;  // 0x14
        float mScaleSpeed;  // 0x24
        float mDurationOverride;  // 0x28
        bool8 mIdle;  // 0x2c
        bool8 mAllowLocomotion;  // 0x2d
        SP::cAnimationData::eEndMode mEndMode;  // 0x30
        void Clear();
        cAnimationData(const SP::cAnimationData *);
        cAnimationData();
        ~cAnimationData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAnimationData) == 0x34, "SP::cAnimationData size mismatch vs pre-release PDB");
}
