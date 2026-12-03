#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46d51, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSHObject;
}

namespace eastl {
    class generic_iterator_SP__cSHObject___void_
    {
    protected:
        SP::cSHObject * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSHObject___void_(const eastl::generic_iterator_SP__cSHObject___void_ *);
        generic_iterator_SP__cSHObject___void_(SP::cSHObject * *);
        generic_iterator_SP__cSHObject___void_();
        SP::cSHObject * operator*();
        SP::cSHObject * operator->();
        eastl::generic_iterator_SP__cSHObject___void_ operator++(int);
        eastl::generic_iterator_SP__cSHObject___void_ * operator++();
        eastl::generic_iterator_SP__cSHObject___void_ operator--(int);
        eastl::generic_iterator_SP__cSHObject___void_ * operator--();
        SP::cSHObject * operator[](const int *);
        eastl::generic_iterator_SP__cSHObject___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSHObject___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSHObject___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSHObject___void_ operator-(const int *);
        SP::cSHObject * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSHObject___void_) == 0x4, "eastl::generic_iterator_SP__cSHObject___void_ size mismatch vs pre-release PDB");
}
