#pragma once
// Generated from App1.pdb TPI stream - type_index=0x151be, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class ik_goals_data
    {
    public:
        enum type_and_flags {
            TYPE_SINGLE_THIS = 0,
            TYPE_MULTI_BRANCH = 1,
            TYPE_SINGLE_SERIAL = 2,
            TYPE_MULTI_SERIAL = 3,
            TYPE_NO_GOAL = 4,
            TYPE_MASK = 7,
            TYPE_MULTI_BIT = 1,
            TYPE_SERIAL_BIT = 2,
            FLAG_THIS_BIT = 16,
        };
        unsigned char TypeAndFlags;  // 0x0
        unsigned char Reserved;  // 0x1
        unsigned char ChildIdx;  // 0x2
        unsigned char NumBIdx;  // 0x3
        void Clear();
        ik_goals_data();
        void SetThisBIdx(unsigned long);
        void SetSerialBIdx(unsigned long, unsigned long);
        void MergeThisBIdx(unsigned long);
        void MergeChild(nSPCreatureAnim::ik_goals_data, unsigned long);
    };

    static_assert(sizeof(ik_goals_data) == 0x4, "nSPCreatureAnim::ik_goals_data size mismatch vs pre-release PDB");
}
