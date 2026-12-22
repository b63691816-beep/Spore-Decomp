#pragma once
namespace nSPCreatureAnim { class fat_key; }
// Generated from App1.pdb TPI stream - type_index=0x2a206, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class fat_key_uid_pred
    {
    public:
        fat_key_uid_pred(unsigned long);
        unsigned long uid;  // 0x0
        bool8 operator()(const nSPCreatureAnim::fat_key *);
    };

    static_assert(sizeof(fat_key_uid_pred) == 0x4, "nSPCreatureAnim::fat_key_uid_pred size mismatch vs pre-release PDB");
}
