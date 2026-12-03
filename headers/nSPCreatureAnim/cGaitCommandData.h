#pragma once
#include "nSPCreatureAnim/group_foot.h"
#include "nSPCreatureAnim/group_gait.h"
#include "nSPCreatureAnim/step_length.h"
// Generated from App1.pdb TPI stream - type_index=0x59730, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class group_foot;
}
namespace nSPCreatureAnim {
    class group_gait;
}
namespace nSPCreatureAnim {
    class step_length;
}

namespace nSPCreatureAnim {
    class cGaitCommandData
    {
    public:
        nSPCreatureAnim::group_foot mGroupFoot;  // 0x0
        nSPCreatureAnim::group_gait mGaitKey;  // 0x8
        nSPCreatureAnim::step_length mStepLengthKey;  // 0x88
        int mGroupIndex;  // 0x90
        float mSpeedI;  // 0x94
        cGaitCommandData(const nSPCreatureAnim::cGaitCommandData *);
        cGaitCommandData();
        ~cGaitCommandData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGaitCommandData) == 0x98, "nSPCreatureAnim::cGaitCommandData size mismatch vs pre-release PDB");
}
