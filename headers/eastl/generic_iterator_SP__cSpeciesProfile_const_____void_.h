#pragma once
// Generated from App1.pdb TPI stream - type_index=0x259c9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesProfile;
}

namespace eastl {
    class generic_iterator_SP__cSpeciesProfile_const_____void_
    {
    protected:
        const SP::cSpeciesProfile * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSpeciesProfile_const_____void_(const eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ *);
        generic_iterator_SP__cSpeciesProfile_const_____void_(const SP::cSpeciesProfile * * *);
        generic_iterator_SP__cSpeciesProfile_const_____void_();
        const SP::cSpeciesProfile * * operator*();
        const SP::cSpeciesProfile * * operator->();
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ operator++(int);
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ * operator++();
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ operator--(int);
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ * operator--();
        const SP::cSpeciesProfile * * operator[](const int *);
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ operator-(const int *);
        const SP::cSpeciesProfile * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSpeciesProfile_const_____void_) == 0x4, "eastl::generic_iterator_SP__cSpeciesProfile_const_____void_ size mismatch vs pre-release PDB");
}
