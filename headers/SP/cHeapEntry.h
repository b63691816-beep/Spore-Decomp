#pragma once
// Generated from App1.pdb TPI stream - type_index=0x36c7a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHeapEntry
    {
    public:
        float mCost;  // 0x0
        int mHeapIndex;  // 0x4
        cHeapEntry();
        bool8 IsActive();
    };

    static_assert(sizeof(cHeapEntry) == 0x8, "SP::cHeapEntry size mismatch vs pre-release PDB");
}
