#pragma once
#include "eastl/ListIterator_void___void_____void_____.h"
// Generated from App1.pdb TPI stream - type_index=0x2b235, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cObjInfo
    {
    public:
        int mLevel;  // 0x0
        unsigned int mCellID;  // 0x4
        eastl::ListIterator_void___void_____void_____ mLocation;  // 0x8
        cObjInfo(const SP::cObjInfo *);
        cObjInfo();
    };

    static_assert(sizeof(cObjInfo) == 0xc, "SP::cObjInfo size mismatch vs pre-release PDB");
}
