#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2b546, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVignette;
}

namespace eastl {
    class generic_iterator_SP__cVignette___void_
    {
    protected:
        SP::cVignette * mIterator;  // 0x0
    public:
        generic_iterator_SP__cVignette___void_(const eastl::generic_iterator_SP__cVignette___void_ *);
        generic_iterator_SP__cVignette___void_(SP::cVignette * *);
        generic_iterator_SP__cVignette___void_();
        SP::cVignette * operator*();
        SP::cVignette * operator->();
        eastl::generic_iterator_SP__cVignette___void_ operator++(int);
        eastl::generic_iterator_SP__cVignette___void_ * operator++();
        eastl::generic_iterator_SP__cVignette___void_ operator--(int);
        eastl::generic_iterator_SP__cVignette___void_ * operator--();
        SP::cVignette * operator[](const int *);
        eastl::generic_iterator_SP__cVignette___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cVignette___void_ operator+(const int *);
        eastl::generic_iterator_SP__cVignette___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cVignette___void_ operator-(const int *);
        SP::cVignette * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cVignette___void_) == 0x4, "eastl::generic_iterator_SP__cVignette___void_ size mismatch vs pre-release PDB");
}
