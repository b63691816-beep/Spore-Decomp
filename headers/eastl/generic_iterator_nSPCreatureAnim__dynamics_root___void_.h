#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5964a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class dynamics_root;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__dynamics_root___void_
    {
    protected:
        nSPCreatureAnim::dynamics_root * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__dynamics_root___void_(const eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ *);
        generic_iterator_nSPCreatureAnim__dynamics_root___void_(nSPCreatureAnim::dynamics_root * *);
        generic_iterator_nSPCreatureAnim__dynamics_root___void_();
        nSPCreatureAnim::dynamics_root * operator*();
        nSPCreatureAnim::dynamics_root * operator->();
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ * operator--();
        nSPCreatureAnim::dynamics_root * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ operator-(const int *);
        nSPCreatureAnim::dynamics_root * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__dynamics_root___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__dynamics_root___void_ size mismatch vs pre-release PDB");
}
