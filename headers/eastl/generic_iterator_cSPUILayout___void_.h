#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b9b1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUILayout;

namespace eastl {
    class generic_iterator_cSPUILayout___void_
    {
    protected:
        cSPUILayout * mIterator;  // 0x0
    public:
        generic_iterator_cSPUILayout___void_(const eastl::generic_iterator_cSPUILayout___void_ *);
        generic_iterator_cSPUILayout___void_(cSPUILayout * *);
        generic_iterator_cSPUILayout___void_();
        cSPUILayout * operator*();
        cSPUILayout * operator->();
        eastl::generic_iterator_cSPUILayout___void_ operator++(int);
        eastl::generic_iterator_cSPUILayout___void_ * operator++();
        eastl::generic_iterator_cSPUILayout___void_ operator--(int);
        eastl::generic_iterator_cSPUILayout___void_ * operator--();
        cSPUILayout * operator[](const int *);
        eastl::generic_iterator_cSPUILayout___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPUILayout___void_ operator+(const int *);
        eastl::generic_iterator_cSPUILayout___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPUILayout___void_ operator-(const int *);
        cSPUILayout * * base();
    };

    static_assert(sizeof(generic_iterator_cSPUILayout___void_) == 0x4, "eastl::generic_iterator_cSPUILayout___void_ size mismatch vs pre-release PDB");
}
