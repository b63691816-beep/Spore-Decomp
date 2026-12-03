#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48281, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cClusterInfo;
}

namespace eastl {
    class generic_iterator_SP__cClusterInfo___void_
    {
    protected:
        SP::cClusterInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cClusterInfo___void_(const eastl::generic_iterator_SP__cClusterInfo___void_ *);
        generic_iterator_SP__cClusterInfo___void_(SP::cClusterInfo * *);
        generic_iterator_SP__cClusterInfo___void_();
        SP::cClusterInfo * operator*();
        SP::cClusterInfo * operator->();
        eastl::generic_iterator_SP__cClusterInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cClusterInfo___void_ * operator++();
        eastl::generic_iterator_SP__cClusterInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cClusterInfo___void_ * operator--();
        SP::cClusterInfo * operator[](const int *);
        eastl::generic_iterator_SP__cClusterInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cClusterInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cClusterInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cClusterInfo___void_ operator-(const int *);
        SP::cClusterInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cClusterInfo___void_) == 0x4, "eastl::generic_iterator_SP__cClusterInfo___void_ size mismatch vs pre-release PDB");
}
