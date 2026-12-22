#pragma once
// Generated from App1.pdb TPI stream - type_index=0x39a33, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cCreatureBone;
}

namespace eastl {
    class generic_iterator_nSPSkinner__cCreatureBone___void_
    {
    protected:
        nSPSkinner::cCreatureBone * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cCreatureBone___void_(const eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ *);
        generic_iterator_nSPSkinner__cCreatureBone___void_(nSPSkinner::cCreatureBone * *);
        generic_iterator_nSPSkinner__cCreatureBone___void_();
        nSPSkinner::cCreatureBone * operator*();
        nSPSkinner::cCreatureBone * operator->();
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ * operator--();
        nSPSkinner::cCreatureBone * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ operator-(const int *);
        nSPSkinner::cCreatureBone * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cCreatureBone___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cCreatureBone___void_ size mismatch vs pre-release PDB");
}
