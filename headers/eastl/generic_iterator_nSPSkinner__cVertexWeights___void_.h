#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3874f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cVertexWeights;
}

namespace eastl {
    class generic_iterator_nSPSkinner__cVertexWeights___void_
    {
    protected:
        nSPSkinner::cVertexWeights * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cVertexWeights___void_(const eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ *);
        generic_iterator_nSPSkinner__cVertexWeights___void_(nSPSkinner::cVertexWeights * *);
        generic_iterator_nSPSkinner__cVertexWeights___void_();
        nSPSkinner::cVertexWeights * operator*();
        nSPSkinner::cVertexWeights * operator->();
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ * operator--();
        nSPSkinner::cVertexWeights * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ operator-(const int *);
        nSPSkinner::cVertexWeights * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cVertexWeights___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cVertexWeights___void_ size mismatch vs pre-release PDB");
}
