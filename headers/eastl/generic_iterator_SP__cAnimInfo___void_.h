#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48c93, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimInfo;
}

namespace eastl {
    class generic_iterator_SP__cAnimInfo___void_
    {
    protected:
        SP::cAnimInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cAnimInfo___void_(const eastl::generic_iterator_SP__cAnimInfo___void_ *);
        generic_iterator_SP__cAnimInfo___void_(SP::cAnimInfo * *);
        generic_iterator_SP__cAnimInfo___void_();
        SP::cAnimInfo * operator*();
        SP::cAnimInfo * operator->();
        eastl::generic_iterator_SP__cAnimInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cAnimInfo___void_ * operator++();
        eastl::generic_iterator_SP__cAnimInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cAnimInfo___void_ * operator--();
        SP::cAnimInfo * operator[](const int *);
        eastl::generic_iterator_SP__cAnimInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cAnimInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cAnimInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cAnimInfo___void_ operator-(const int *);
        SP::cAnimInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cAnimInfo___void_) == 0x4, "eastl::generic_iterator_SP__cAnimInfo___void_ size mismatch vs pre-release PDB");
}
