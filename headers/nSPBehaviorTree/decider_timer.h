#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd2d9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class decider_timer
    {
    public:
        unsigned int ID;  // 0x0
        double Timeout;  // 0x8
        void Clear();
        decider_timer();
    };

    static_assert(sizeof(decider_timer) == 0x10, "nSPBehaviorTree::decider_timer size mismatch vs pre-release PDB");
}
