#pragma once
#include "SP/tBakePriorityClass.h"
// Generated from App1.pdb TPI stream - type_index=0x11ce8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakeInfo
    {
    public:
        unsigned int mTag;  // 0x0
        unsigned short mFlags;  // 0x4
        unsigned short mPriority;  // 0x6
        cBakeInfo(unsigned short, unsigned int, SP::tBakePriorityClass);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(cBakeInfo) == 0x8, "SP::cBakeInfo size mismatch vs pre-release PDB");
}
