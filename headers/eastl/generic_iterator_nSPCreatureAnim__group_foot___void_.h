#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5985f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class group_foot;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__group_foot___void_
    {
    protected:
        nSPCreatureAnim::group_foot * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__group_foot___void_(const eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ *);
        generic_iterator_nSPCreatureAnim__group_foot___void_(nSPCreatureAnim::group_foot * *);
        generic_iterator_nSPCreatureAnim__group_foot___void_();
        nSPCreatureAnim::group_foot * operator*();
        nSPCreatureAnim::group_foot * operator->();
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ * operator--();
        nSPCreatureAnim::group_foot * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ operator-(const int *);
        nSPCreatureAnim::group_foot * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__group_foot___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__group_foot___void_ size mismatch vs pre-release PDB");
}
