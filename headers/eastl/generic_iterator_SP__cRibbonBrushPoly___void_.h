#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57c01, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRibbonBrushPoly;
}

namespace eastl {
    class generic_iterator_SP__cRibbonBrushPoly___void_
    {
    protected:
        SP::cRibbonBrushPoly * mIterator;  // 0x0
    public:
        generic_iterator_SP__cRibbonBrushPoly___void_(const eastl::generic_iterator_SP__cRibbonBrushPoly___void_ *);
        generic_iterator_SP__cRibbonBrushPoly___void_(SP::cRibbonBrushPoly * *);
        generic_iterator_SP__cRibbonBrushPoly___void_();
        SP::cRibbonBrushPoly * operator*();
        SP::cRibbonBrushPoly * operator->();
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ operator++(int);
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ * operator++();
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ operator--(int);
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ * operator--();
        SP::cRibbonBrushPoly * operator[](const int *);
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ operator+(const int *);
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cRibbonBrushPoly___void_ operator-(const int *);
        SP::cRibbonBrushPoly * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cRibbonBrushPoly___void_) == 0x4, "eastl::generic_iterator_SP__cRibbonBrushPoly___void_ size mismatch vs pre-release PDB");
}
