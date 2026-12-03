#pragma once
// Generated from App1.pdb TPI stream - type_index=0x431d8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGBA;

namespace eastl {
    class generic_iterator_cSPColorRGBA___void_
    {
    protected:
        cSPColorRGBA * mIterator;  // 0x0
    public:
        generic_iterator_cSPColorRGBA___void_(const eastl::generic_iterator_cSPColorRGBA___void_ *);
        generic_iterator_cSPColorRGBA___void_(cSPColorRGBA * *);
        generic_iterator_cSPColorRGBA___void_();
        cSPColorRGBA * operator*();
        cSPColorRGBA * operator->();
        eastl::generic_iterator_cSPColorRGBA___void_ operator++(int);
        eastl::generic_iterator_cSPColorRGBA___void_ * operator++();
        eastl::generic_iterator_cSPColorRGBA___void_ operator--(int);
        eastl::generic_iterator_cSPColorRGBA___void_ * operator--();
        cSPColorRGBA * operator[](const int *);
        eastl::generic_iterator_cSPColorRGBA___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPColorRGBA___void_ operator+(const int *);
        eastl::generic_iterator_cSPColorRGBA___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPColorRGBA___void_ operator-(const int *);
        cSPColorRGBA * * base();
    };

    static_assert(sizeof(generic_iterator_cSPColorRGBA___void_) == 0x4, "eastl::generic_iterator_cSPColorRGBA___void_ size mismatch vs pre-release PDB");
}
