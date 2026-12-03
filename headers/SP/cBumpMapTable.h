#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18452, size=0x10000
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBumpMapTable
    {
    public:
        cBumpMapTable(float);
        float fastnorm[16384];  // 0x0  (was [65536] in PDB dump: dim was bytes, sizeof(float)=4)
    };

    static_assert(sizeof(cBumpMapTable) == 0x10000, "SP::cBumpMapTable size mismatch vs pre-release PDB");
}
