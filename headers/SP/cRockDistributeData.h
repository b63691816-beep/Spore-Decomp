#pragma once
#include "EA/AutoRefCount_SP__cRock_.h"
#include "eastl/bitset_64_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_SP__cRock__64_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x15b9b, size=0x128
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRockDistributeData
    {
    public:
        cRockDistributeData(const SP::cRockDistributeData *);
        cRockDistributeData();
        ~cRockDistributeData();
        void RemoveRocks(bool8);
        eastl::bitset_64_ mSampleIdxBits;  // 0x0
        unsigned int mNumSamples;  // 0x8
        eastl::fixed_vector_EA__AutoRefCount_SP__cRock__64_0_ mRockVector;  // 0xc
        uint64 mFirstSamplePosKey;  // 0x120
        static const int kMaxSampleBits;  // static const/member (value not captured)
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRockDistributeData) == 0x128, "SP::cRockDistributeData size mismatch vs pre-release PDB");
}
