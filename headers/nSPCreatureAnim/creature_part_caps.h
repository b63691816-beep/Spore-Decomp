#pragma once
// Generated from App1.pdb TPI stream - type_index=0x151df, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_part_caps
    {
    public:
        enum __unnamed {
            MAX_CAPS = 32,
            MAX_CAP_VALUE = 255,
            CAP_ROOT = 1953460082,
            CAP_LIMB = 1651337580,
            CAP_FOOT = 1953460070,
            CAP_SPINE = 1852403827,
        };
        unsigned long NameFOURCCs[32];  // 0x0  (was [128] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        unsigned char Values[32];  // 0x80
        unsigned char get(unsigned long, unsigned char);
        void set(unsigned long, unsigned char);
        bool8 has_cap(unsigned long);
        unsigned long num_caps();
        creature_part_caps();
    };

    static_assert(sizeof(creature_part_caps) == 0xa0, "nSPCreatureAnim::creature_part_caps size mismatch vs pre-release PDB");
}
