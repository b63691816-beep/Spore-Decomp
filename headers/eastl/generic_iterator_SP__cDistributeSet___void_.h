#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d19c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDistributeSet;
}

namespace eastl {
    class generic_iterator_SP__cDistributeSet___void_
    {
    protected:
        SP::cDistributeSet * mIterator;  // 0x0
    public:
        generic_iterator_SP__cDistributeSet___void_(const eastl::generic_iterator_SP__cDistributeSet___void_ *);
        generic_iterator_SP__cDistributeSet___void_(SP::cDistributeSet * *);
        generic_iterator_SP__cDistributeSet___void_();
        SP::cDistributeSet * operator*();
        SP::cDistributeSet * operator->();
        eastl::generic_iterator_SP__cDistributeSet___void_ operator++(int);
        eastl::generic_iterator_SP__cDistributeSet___void_ * operator++();
        eastl::generic_iterator_SP__cDistributeSet___void_ operator--(int);
        eastl::generic_iterator_SP__cDistributeSet___void_ * operator--();
        SP::cDistributeSet * operator[](const int *);
        eastl::generic_iterator_SP__cDistributeSet___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cDistributeSet___void_ operator+(const int *);
        eastl::generic_iterator_SP__cDistributeSet___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cDistributeSet___void_ operator-(const int *);
        SP::cDistributeSet * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cDistributeSet___void_) == 0x4, "eastl::generic_iterator_SP__cDistributeSet___void_ size mismatch vs pre-release PDB");
}
