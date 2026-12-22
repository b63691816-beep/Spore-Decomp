#pragma once
// Generated from App1.pdb TPI stream - type_index=0x481e2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDEdgeInfo;
}

namespace eastl {
    class generic_iterator_SP__cMDEdgeInfo___void_
    {
    protected:
        SP::cMDEdgeInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMDEdgeInfo___void_(const eastl::generic_iterator_SP__cMDEdgeInfo___void_ *);
        generic_iterator_SP__cMDEdgeInfo___void_(SP::cMDEdgeInfo * *);
        generic_iterator_SP__cMDEdgeInfo___void_();
        SP::cMDEdgeInfo * operator*();
        SP::cMDEdgeInfo * operator->();
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ * operator++();
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ * operator--();
        SP::cMDEdgeInfo * operator[](const int *);
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMDEdgeInfo___void_ operator-(const int *);
        SP::cMDEdgeInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMDEdgeInfo___void_) == 0x4, "eastl::generic_iterator_SP__cMDEdgeInfo___void_ size mismatch vs pre-release PDB");
}
