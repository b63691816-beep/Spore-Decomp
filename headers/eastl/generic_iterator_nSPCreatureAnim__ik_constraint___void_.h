#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59949, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class ik_constraint;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__ik_constraint___void_
    {
    protected:
        nSPCreatureAnim::ik_constraint * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__ik_constraint___void_(const eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ *);
        generic_iterator_nSPCreatureAnim__ik_constraint___void_(nSPCreatureAnim::ik_constraint * *);
        generic_iterator_nSPCreatureAnim__ik_constraint___void_();
        nSPCreatureAnim::ik_constraint * operator*();
        nSPCreatureAnim::ik_constraint * operator->();
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ * operator--();
        nSPCreatureAnim::ik_constraint * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ operator-(const int *);
        nSPCreatureAnim::ik_constraint * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__ik_constraint___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__ik_constraint___void_ size mismatch vs pre-release PDB");
}
