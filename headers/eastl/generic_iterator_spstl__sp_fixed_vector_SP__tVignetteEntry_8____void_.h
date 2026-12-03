#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2b527, size=0x4
#include "SP/tVignetteEntry.h"
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_
    {
    protected:
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * mIterator;  // 0x0
    public:
        generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_(const eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ *);
        generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_(spstl::sp_fixed_vector<SP::tVignetteEntry,8> * *);
        generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_();
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * operator*();
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * operator->();
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ operator++(int);
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ * operator++();
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ operator--(int);
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ * operator--();
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * operator[](const int *);
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ * operator+=(const int *);
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ operator+(const int *);
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ * operator-=(const int *);
        eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ operator-(const int *);
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * * base();
    };

    static_assert(sizeof(generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_) == 0x4, "eastl::generic_iterator_spstl__sp_fixed_vector_SP__tVignetteEntry_8____void_ size mismatch vs pre-release PDB");
}
