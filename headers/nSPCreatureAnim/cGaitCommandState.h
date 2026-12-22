#pragma once
#include "EA/ArgScript/cState.h"
#include "eastl/vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5973e, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cGaitCommandData;
}

namespace nSPCreatureAnim {
    class cGaitCommandState : public EA::ArgScript::cState
    {
    public:
        enum __unnamed {
            kStateID = 33489329,
        };
        cGaitCommandState(const nSPCreatureAnim::cGaitCommandState *);
        cGaitCommandState();
        float mMinHarmo;  // 0x4
        nSPCreatureAnim::cGaitCommandData * mCurrentData;  // 0x8
        eastl::vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_ mStepLengthKeys;  // 0xc
        eastl::vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_ mGaitKeys;  // 0x1c
        ~cGaitCommandState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGaitCommandState) == 0x2c, "nSPCreatureAnim::cGaitCommandState size mismatch vs pre-release PDB");
}
