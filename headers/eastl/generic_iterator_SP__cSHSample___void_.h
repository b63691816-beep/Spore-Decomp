#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a9ed, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSHSample;
}

namespace eastl {
    class generic_iterator_SP__cSHSample___void_
    {
    protected:
        SP::cSHSample * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSHSample___void_(const eastl::generic_iterator_SP__cSHSample___void_ *);
        generic_iterator_SP__cSHSample___void_(SP::cSHSample * *);
        generic_iterator_SP__cSHSample___void_();
        SP::cSHSample * operator*();
        SP::cSHSample * operator->();
        eastl::generic_iterator_SP__cSHSample___void_ operator++(int);
        eastl::generic_iterator_SP__cSHSample___void_ * operator++();
        eastl::generic_iterator_SP__cSHSample___void_ operator--(int);
        eastl::generic_iterator_SP__cSHSample___void_ * operator--();
        SP::cSHSample * operator[](const int *);
        eastl::generic_iterator_SP__cSHSample___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSHSample___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSHSample___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSHSample___void_ operator-(const int *);
        SP::cSHSample * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSHSample___void_) == 0x4, "eastl::generic_iterator_SP__cSHSample___void_ size mismatch vs pre-release PDB");
}
