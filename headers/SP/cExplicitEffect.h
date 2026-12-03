#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18e6a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cExplicitEffect
    {
    public:
        union { // overlapping PDB members (flattened union)
            unsigned int key;  // 0x0
            const char * name;  // 0x0
        };
    };

    static_assert(sizeof(cExplicitEffect) == 0x4, "SP::cExplicitEffect size mismatch vs pre-release PDB");
}
