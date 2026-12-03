#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5a18f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_static_data;
}

namespace eastl {
    class pair_unsigned___int64_nSPCreatureAnim__creature_static_data___
    {
    public:
        uint64 first;  // 0x0
        nSPCreatureAnim::creature_static_data * second;  // 0x8
        pair_unsigned___int64_nSPCreatureAnim__creature_static_data___(const eastl::pair_unsigned___int64_nSPCreatureAnim__creature_static_data___ *);
        pair_unsigned___int64_nSPCreatureAnim__creature_static_data___(const uint64 *, nSPCreatureAnim::creature_static_data * *);
        pair_unsigned___int64_nSPCreatureAnim__creature_static_data___();
    };

    static_assert(sizeof(pair_unsigned___int64_nSPCreatureAnim__creature_static_data___) == 0x10, "eastl::pair_unsigned___int64_nSPCreatureAnim__creature_static_data___ size mismatch vs pre-release PDB");
}
