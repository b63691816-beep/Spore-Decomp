#pragma once
namespace nSPCreatureAnim { class fat_key; }
// Generated from App1.pdb TPI stream - type_index=0x2a200, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class fat_key_frame_pred
    {
    public:
        fat_key_frame_pred(unsigned long);
        unsigned long frame;  // 0x0
        bool8 operator()(const nSPCreatureAnim::fat_key *);
    };

    static_assert(sizeof(fat_key_frame_pred) == 0x4, "nSPCreatureAnim::fat_key_frame_pred size mismatch vs pre-release PDB");
}
