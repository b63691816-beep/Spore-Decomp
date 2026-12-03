#pragma once
#include "SP/cHeapEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x47e3a, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSEdge : public SP::cHeapEntry
    {
    public:
        int mV[2];  // 0x8  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
        int mNext[2];  // 0x10  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
        int mFace[2];  // 0x18  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
        cSEdge();
    };

    static_assert(sizeof(cSEdge) == 0x20, "SP::cSEdge size mismatch vs pre-release PDB");
}
