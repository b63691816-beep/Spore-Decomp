#pragma once
// Generated from App1.pdb TPI stream - type_index=0x482b1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDualEdge;
}

namespace eastl {
    class generic_iterator_SP__cDualEdge___void_
    {
    protected:
        SP::cDualEdge * mIterator;  // 0x0
    public:
        generic_iterator_SP__cDualEdge___void_(const eastl::generic_iterator_SP__cDualEdge___void_ *);
        generic_iterator_SP__cDualEdge___void_(SP::cDualEdge * *);
        generic_iterator_SP__cDualEdge___void_();
        SP::cDualEdge * operator*();
        SP::cDualEdge * operator->();
        eastl::generic_iterator_SP__cDualEdge___void_ operator++(int);
        eastl::generic_iterator_SP__cDualEdge___void_ * operator++();
        eastl::generic_iterator_SP__cDualEdge___void_ operator--(int);
        eastl::generic_iterator_SP__cDualEdge___void_ * operator--();
        SP::cDualEdge * operator[](const int *);
        eastl::generic_iterator_SP__cDualEdge___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cDualEdge___void_ operator+(const int *);
        eastl::generic_iterator_SP__cDualEdge___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cDualEdge___void_ operator-(const int *);
        SP::cDualEdge * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cDualEdge___void_) == 0x4, "eastl::generic_iterator_SP__cDualEdge___void_ size mismatch vs pre-release PDB");
}
