#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14c3a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class data_event
    {
    public:
        unsigned long NameID;  // 0x0
        unsigned long bidx;  // 0x4
        union { // overlapping PDB members (flattened union)
            long Data0I;  // 0x8
            float Data0F;  // 0x8
        };
    };

    static_assert(sizeof(data_event) == 0xc, "nSPCreatureAnim::data_event size mismatch vs pre-release PDB");
}
