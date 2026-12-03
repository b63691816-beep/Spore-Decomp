#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48269, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSEdge;
}

namespace eastl {
    class generic_iterator_SP__cSEdge___void_
    {
    protected:
        SP::cSEdge * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSEdge___void_(const eastl::generic_iterator_SP__cSEdge___void_ *);
        generic_iterator_SP__cSEdge___void_(SP::cSEdge * *);
        generic_iterator_SP__cSEdge___void_();
        SP::cSEdge * operator*();
        SP::cSEdge * operator->();
        eastl::generic_iterator_SP__cSEdge___void_ operator++(int);
        eastl::generic_iterator_SP__cSEdge___void_ * operator++();
        eastl::generic_iterator_SP__cSEdge___void_ operator--(int);
        eastl::generic_iterator_SP__cSEdge___void_ * operator--();
        SP::cSEdge * operator[](const int *);
        eastl::generic_iterator_SP__cSEdge___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSEdge___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSEdge___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSEdge___void_ operator-(const int *);
        SP::cSEdge * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSEdge___void_) == 0x4, "eastl::generic_iterator_SP__cSEdge___void_ size mismatch vs pre-release PDB");
}
