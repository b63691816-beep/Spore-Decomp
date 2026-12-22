#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48239, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPrimInfo;
}

namespace eastl {
    class generic_iterator_SP__cPrimInfo___void_
    {
    protected:
        SP::cPrimInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cPrimInfo___void_(const eastl::generic_iterator_SP__cPrimInfo___void_ *);
        generic_iterator_SP__cPrimInfo___void_(SP::cPrimInfo * *);
        generic_iterator_SP__cPrimInfo___void_();
        SP::cPrimInfo * operator*();
        SP::cPrimInfo * operator->();
        eastl::generic_iterator_SP__cPrimInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cPrimInfo___void_ * operator++();
        eastl::generic_iterator_SP__cPrimInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cPrimInfo___void_ * operator--();
        SP::cPrimInfo * operator[](const int *);
        eastl::generic_iterator_SP__cPrimInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cPrimInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cPrimInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cPrimInfo___void_ operator-(const int *);
        SP::cPrimInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cPrimInfo___void_) == 0x4, "eastl::generic_iterator_SP__cPrimInfo___void_ size mismatch vs pre-release PDB");
}
