#pragma once
// Generated from App1.pdb TPI stream - type_index=0x431c0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextProperty;
}

namespace eastl {
    class generic_iterator_SP__cTextProperty___void_
    {
    protected:
        SP::cTextProperty * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTextProperty___void_(const eastl::generic_iterator_SP__cTextProperty___void_ *);
        generic_iterator_SP__cTextProperty___void_(SP::cTextProperty * *);
        generic_iterator_SP__cTextProperty___void_();
        SP::cTextProperty * operator*();
        SP::cTextProperty * operator->();
        eastl::generic_iterator_SP__cTextProperty___void_ operator++(int);
        eastl::generic_iterator_SP__cTextProperty___void_ * operator++();
        eastl::generic_iterator_SP__cTextProperty___void_ operator--(int);
        eastl::generic_iterator_SP__cTextProperty___void_ * operator--();
        SP::cTextProperty * operator[](const int *);
        eastl::generic_iterator_SP__cTextProperty___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTextProperty___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTextProperty___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTextProperty___void_ operator-(const int *);
        SP::cTextProperty * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTextProperty___void_) == 0x4, "eastl::generic_iterator_SP__cTextProperty___void_ size mismatch vs pre-release PDB");
}
