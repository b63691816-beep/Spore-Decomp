#pragma once
// Generated from App1.pdb TPI stream - type_index=0x583cd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRibbonFaceVertex;
}

namespace eastl {
    class generic_iterator_SP__cRibbonFaceVertex_const___void_
    {
    protected:
        const SP::cRibbonFaceVertex * mIterator;  // 0x0
    public:
        generic_iterator_SP__cRibbonFaceVertex_const___void_(const eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ *);
        generic_iterator_SP__cRibbonFaceVertex_const___void_(const SP::cRibbonFaceVertex * *);
        generic_iterator_SP__cRibbonFaceVertex_const___void_();
        const SP::cRibbonFaceVertex * operator*();
        const SP::cRibbonFaceVertex * operator->();
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ operator++(int);
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ * operator++();
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ operator--(int);
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ * operator--();
        const SP::cRibbonFaceVertex * operator[](const int *);
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ operator+(const int *);
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ operator-(const int *);
        const SP::cRibbonFaceVertex * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cRibbonFaceVertex_const___void_) == 0x4, "eastl::generic_iterator_SP__cRibbonFaceVertex_const___void_ size mismatch vs pre-release PDB");
}
