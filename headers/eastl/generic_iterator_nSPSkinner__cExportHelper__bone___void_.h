#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_bone.h"
// Generated from App1.pdb TPI stream - type_index=0x38f29, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cExportHelper__bone___void_
    {
    protected:
        nSPSkinner::cExportHelper_bone * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cExportHelper__bone___void_(const eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ *);
        generic_iterator_nSPSkinner__cExportHelper__bone___void_(nSPSkinner::cExportHelper_bone * *);
        generic_iterator_nSPSkinner__cExportHelper__bone___void_();
        nSPSkinner::cExportHelper_bone * operator*();
        nSPSkinner::cExportHelper_bone * operator->();
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ * operator--();
        nSPSkinner::cExportHelper_bone * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ operator-(const int *);
        nSPSkinner::cExportHelper_bone * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cExportHelper__bone___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cExportHelper__bone___void_ size mismatch vs pre-release PDB");
}
