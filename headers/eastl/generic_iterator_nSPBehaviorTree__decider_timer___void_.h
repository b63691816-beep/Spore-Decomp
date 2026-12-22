#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2aff1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class decider_timer;
}

namespace eastl {
    class generic_iterator_nSPBehaviorTree__decider_timer___void_
    {
    protected:
        nSPBehaviorTree::decider_timer * mIterator;  // 0x0
    public:
        generic_iterator_nSPBehaviorTree__decider_timer___void_(const eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ *);
        generic_iterator_nSPBehaviorTree__decider_timer___void_(nSPBehaviorTree::decider_timer * *);
        generic_iterator_nSPBehaviorTree__decider_timer___void_();
        nSPBehaviorTree::decider_timer * operator*();
        nSPBehaviorTree::decider_timer * operator->();
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ operator++(int);
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ * operator++();
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ operator--(int);
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ * operator--();
        nSPBehaviorTree::decider_timer * operator[](const int *);
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ operator+(const int *);
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ operator-(const int *);
        nSPBehaviorTree::decider_timer * * base();
    };

    static_assert(sizeof(generic_iterator_nSPBehaviorTree__decider_timer___void_) == 0x4, "eastl::generic_iterator_nSPBehaviorTree__decider_timer___void_ size mismatch vs pre-release PDB");
}
