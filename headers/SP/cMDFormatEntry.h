#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12626, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDFormatEntry
    {
    public:
        short mElts;  // 0x0
        short mIndices;  // 0x2
        cMDFormatEntry(int, int);
        cMDFormatEntry(int);
        cMDFormatEntry();
    };

    static_assert(sizeof(cMDFormatEntry) == 0x4, "SP::cMDFormatEntry size mismatch vs pre-release PDB");
}
