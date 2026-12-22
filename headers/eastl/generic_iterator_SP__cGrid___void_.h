#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46962, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGrid;
}

namespace eastl {
    class generic_iterator_SP__cGrid___void_
    {
    protected:
        SP::cGrid * mIterator;  // 0x0
    public:
        generic_iterator_SP__cGrid___void_(const eastl::generic_iterator_SP__cGrid___void_ *);
        generic_iterator_SP__cGrid___void_(SP::cGrid * *);
        generic_iterator_SP__cGrid___void_();
        SP::cGrid * operator*();
        SP::cGrid * operator->();
        eastl::generic_iterator_SP__cGrid___void_ operator++(int);
        eastl::generic_iterator_SP__cGrid___void_ * operator++();
        eastl::generic_iterator_SP__cGrid___void_ operator--(int);
        eastl::generic_iterator_SP__cGrid___void_ * operator--();
        SP::cGrid * operator[](const int *);
        eastl::generic_iterator_SP__cGrid___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cGrid___void_ operator+(const int *);
        eastl::generic_iterator_SP__cGrid___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cGrid___void_ operator-(const int *);
        SP::cGrid * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cGrid___void_) == 0x4, "eastl::generic_iterator_SP__cGrid___void_ size mismatch vs pre-release PDB");
}
