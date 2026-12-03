#pragma once
#include "SP/cHeapEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x47f9d, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDualEdge : public SP::cHeapEntry
    {
    public:
        int mClusters[2];  // 0x8  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
        int mNextEdges[2];  // 0x10  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
        cDualEdge();
    };

    static_assert(sizeof(cDualEdge) == 0x18, "SP::cDualEdge size mismatch vs pre-release PDB");
}
