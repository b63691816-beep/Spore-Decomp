#pragma once
// Generated from App1.pdb TPI stream - type_index=0x466ed, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFragmentDecl;
}

namespace eastl {
    class generic_iterator_SP__cFragmentDecl___void_
    {
    protected:
        SP::cFragmentDecl * mIterator;  // 0x0
    public:
        generic_iterator_SP__cFragmentDecl___void_(const eastl::generic_iterator_SP__cFragmentDecl___void_ *);
        generic_iterator_SP__cFragmentDecl___void_(SP::cFragmentDecl * *);
        generic_iterator_SP__cFragmentDecl___void_();
        SP::cFragmentDecl * operator*();
        SP::cFragmentDecl * operator->();
        eastl::generic_iterator_SP__cFragmentDecl___void_ operator++(int);
        eastl::generic_iterator_SP__cFragmentDecl___void_ * operator++();
        eastl::generic_iterator_SP__cFragmentDecl___void_ operator--(int);
        eastl::generic_iterator_SP__cFragmentDecl___void_ * operator--();
        SP::cFragmentDecl * operator[](const int *);
        eastl::generic_iterator_SP__cFragmentDecl___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cFragmentDecl___void_ operator+(const int *);
        eastl::generic_iterator_SP__cFragmentDecl___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cFragmentDecl___void_ operator-(const int *);
        SP::cFragmentDecl * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cFragmentDecl___void_) == 0x4, "eastl::generic_iterator_SP__cFragmentDecl___void_ size mismatch vs pre-release PDB");
}
