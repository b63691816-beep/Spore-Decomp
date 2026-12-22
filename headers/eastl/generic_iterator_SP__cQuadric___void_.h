#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48251, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cQuadric;
}

namespace eastl {
    class generic_iterator_SP__cQuadric___void_
    {
    protected:
        SP::cQuadric * mIterator;  // 0x0
    public:
        generic_iterator_SP__cQuadric___void_(const eastl::generic_iterator_SP__cQuadric___void_ *);
        generic_iterator_SP__cQuadric___void_(SP::cQuadric * *);
        generic_iterator_SP__cQuadric___void_();
        SP::cQuadric * operator*();
        SP::cQuadric * operator->();
        eastl::generic_iterator_SP__cQuadric___void_ operator++(int);
        eastl::generic_iterator_SP__cQuadric___void_ * operator++();
        eastl::generic_iterator_SP__cQuadric___void_ operator--(int);
        eastl::generic_iterator_SP__cQuadric___void_ * operator--();
        SP::cQuadric * operator[](const int *);
        eastl::generic_iterator_SP__cQuadric___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cQuadric___void_ operator+(const int *);
        eastl::generic_iterator_SP__cQuadric___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cQuadric___void_ operator-(const int *);
        SP::cQuadric * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cQuadric___void_) == 0x4, "eastl::generic_iterator_SP__cQuadric___void_ size mismatch vs pre-release PDB");
}
