#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59679, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class dynamics_foot;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__dynamics_foot_____void_
    {
    protected:
        nSPCreatureAnim::dynamics_foot * * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__dynamics_foot_____void_(const eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ *);
        generic_iterator_nSPCreatureAnim__dynamics_foot_____void_(nSPCreatureAnim::dynamics_foot * * *);
        generic_iterator_nSPCreatureAnim__dynamics_foot_____void_();
        nSPCreatureAnim::dynamics_foot * * operator*();
        nSPCreatureAnim::dynamics_foot * * operator->();
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ * operator--();
        nSPCreatureAnim::dynamics_foot * * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ operator-(const int *);
        nSPCreatureAnim::dynamics_foot * * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__dynamics_foot_____void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__dynamics_foot_____void_ size mismatch vs pre-release PDB");
}
