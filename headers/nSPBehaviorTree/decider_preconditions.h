#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd2f3, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class decider_preconditions
    {
    public:
        class flag_checker_unsigned_int_
        {
        public:
            unsigned int AllMatch;  // 0x0
            unsigned int AllMask;  // 0x4
            bool8 AnyOnes;  // 0x8
            unsigned int AnyOnesMask;  // 0xc
            bool8 AnyZeros;  // 0x10
            unsigned int AnyZerosMask;  // 0x14
            bool8 Check(unsigned int);
            bool8 HasChecks();
        };
        class flag_checker_unsigned___int64_
        {
        public:
            uint64 AllMatch;  // 0x0
            uint64 AllMask;  // 0x8
            bool8 AnyOnes;  // 0x10
            uint64 AnyOnesMask;  // 0x18
            bool8 AnyZeros;  // 0x20
            uint64 AnyZerosMask;  // 0x28
            bool8 Check(uint64);
            bool8 HasChecks();
        };
        bool8 None;  // 0x0
        float TimerDuration;  // 0x4
        unsigned int TimerIdx;  // 0x8
        unsigned int NumTimers;  // 0xc
        nSPBehaviorTree::decider_preconditions::flag_checker_unsigned_int_ DecisionChecker;  // 0x10
        nSPBehaviorTree::decider_preconditions::flag_checker_unsigned___int64_ StimuliChecker;  // 0x28
    };

    static_assert(sizeof(decider_preconditions) == 0x58, "nSPBehaviorTree::decider_preconditions size mismatch vs pre-release PDB");
}
