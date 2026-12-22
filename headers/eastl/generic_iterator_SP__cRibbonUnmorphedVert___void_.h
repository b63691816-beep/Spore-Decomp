#pragma once
// Generated from App1.pdb TPI stream - type_index=0x584e5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRibbonUnmorphedVert;
}

namespace eastl {
    class generic_iterator_SP__cRibbonUnmorphedVert___void_
    {
    protected:
        SP::cRibbonUnmorphedVert * mIterator;  // 0x0
    public:
        generic_iterator_SP__cRibbonUnmorphedVert___void_(const eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ *);
        generic_iterator_SP__cRibbonUnmorphedVert___void_(SP::cRibbonUnmorphedVert * *);
        generic_iterator_SP__cRibbonUnmorphedVert___void_();
        SP::cRibbonUnmorphedVert * operator*();
        SP::cRibbonUnmorphedVert * operator->();
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ operator++(int);
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ * operator++();
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ operator--(int);
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ * operator--();
        SP::cRibbonUnmorphedVert * operator[](const int *);
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ operator+(const int *);
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ operator-(const int *);
        SP::cRibbonUnmorphedVert * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cRibbonUnmorphedVert___void_) == 0x4, "eastl::generic_iterator_SP__cRibbonUnmorphedVert___void_ size mismatch vs pre-release PDB");
}
