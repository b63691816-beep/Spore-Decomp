#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59a92, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class capability_name;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__capability_name___void_
    {
    protected:
        nSPCreatureAnim::capability_name * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__capability_name___void_(const eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ *);
        generic_iterator_nSPCreatureAnim__capability_name___void_(nSPCreatureAnim::capability_name * *);
        generic_iterator_nSPCreatureAnim__capability_name___void_();
        nSPCreatureAnim::capability_name * operator*();
        nSPCreatureAnim::capability_name * operator->();
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ * operator--();
        nSPCreatureAnim::capability_name * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ operator-(const int *);
        nSPCreatureAnim::capability_name * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__capability_name___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__capability_name___void_ size mismatch vs pre-release PDB");
}
