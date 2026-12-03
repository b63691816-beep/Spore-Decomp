#pragma once
#include "cSPVector2.h"
#include "EA/ResourceMan/Key.h"
#include "SP/tVignetteEntry.h"
namespace eastl { class vector_SP__cVignette_eastl__sp_vector_allocator_; }
#include "eastl/fixed_string_char_32_1_.h"
#include "eastl/fixed_string_wchar_t_32_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x204cc, size=0x798
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "eastl/vector_SP__cVignette_eastl__sp_vector_allocator_.h"
namespace SP {
class cVignette
    {
    public:
        enum eTableau {
            kFacingCenter = 0,
            kFacingForward = 1,
        };
        enum __unnamed {
            kAnyTime = 0,
            kDayOnly = 1,
            kNightOnly = 2,
        };
        eastl::fixed_string_wchar_t_32_1_ mName;  // 0x0
        SP::cVignette::eTableau mTableau;  // 0x54
        int mActorCount;  // 0x58
        spstl::sp_fixed_vector<int,8> mActorSequences;  // 0x5c
        spstl::sp_fixed_vector<cSPVector2,32> mActorOffsets;  // 0x90
        spstl::sp_fixed_vector<float,32> mActorOrientationOffsets;  // 0x1a4
        spstl::sp_fixed_vector<EA::ResourceMan::Key,2> mEffectKeys;  // 0x238
        spstl::sp_fixed_vector<cSPVector2,2> mEffectOffsets;  // 0x264
        spstl::sp_fixed_vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,8> mSequences;  // 0x288
        eastl::fixed_string_char_32_1_ mVoxName;  // 0x73c
        float mMinHappy;  // 0x770
        float mMaxHappy;  // 0x774
        unsigned int mCitySpecialty;  // 0x778
        unsigned int mCaptureEvent;  // 0x77c
        bool8 mbProtestEvent;  // 0x780
        bool8 mbUnscaledActorOffsets;  // 0x781
        unsigned int mTimeOfDay;  // 0x784
        unsigned int mAttitudeTowardsPlayer;  // 0x788
        unsigned int mMouthType;  // 0x78c
        unsigned int mRequiredTools;  // 0x790
        unsigned int mFourCC;  // 0x794
        static void LoadVignetteGroup(unsigned int, eastl::vector_SP__cVignette_eastl__sp_vector_allocator_ *);
        cVignette(const SP::cVignette *);
        cVignette();
        ~cVignette();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cVignette) == 0x798, "SP::cVignette size mismatch vs pre-release PDB");
}
