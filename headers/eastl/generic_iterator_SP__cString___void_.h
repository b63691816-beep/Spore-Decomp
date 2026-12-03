#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b61b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cString;
}

namespace eastl {
    class generic_iterator_SP__cString___void_
    {
    protected:
        SP::cString * mIterator;  // 0x0
    public:
        generic_iterator_SP__cString___void_(const eastl::generic_iterator_SP__cString___void_ *);
        generic_iterator_SP__cString___void_(SP::cString * *);
        generic_iterator_SP__cString___void_();
        SP::cString * operator*();
        SP::cString * operator->();
        eastl::generic_iterator_SP__cString___void_ operator++(int);
        eastl::generic_iterator_SP__cString___void_ * operator++();
        eastl::generic_iterator_SP__cString___void_ operator--(int);
        eastl::generic_iterator_SP__cString___void_ * operator--();
        SP::cString * operator[](const int *);
        eastl::generic_iterator_SP__cString___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cString___void_ operator+(const int *);
        eastl::generic_iterator_SP__cString___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cString___void_ operator-(const int *);
        SP::cString * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cString___void_) == 0x4, "eastl::generic_iterator_SP__cString___void_ size mismatch vs pre-release PDB");
}
