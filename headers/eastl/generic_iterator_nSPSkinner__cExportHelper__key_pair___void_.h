#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_key_pair.h"
// Generated from App1.pdb TPI stream - type_index=0x38f59, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cExportHelper__key_pair___void_
    {
    protected:
        nSPSkinner::cExportHelper_key_pair * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cExportHelper__key_pair___void_(const eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ *);
        generic_iterator_nSPSkinner__cExportHelper__key_pair___void_(nSPSkinner::cExportHelper_key_pair * *);
        generic_iterator_nSPSkinner__cExportHelper__key_pair___void_();
        nSPSkinner::cExportHelper_key_pair * operator*();
        nSPSkinner::cExportHelper_key_pair * operator->();
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ * operator--();
        nSPSkinner::cExportHelper_key_pair * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ operator-(const int *);
        nSPSkinner::cExportHelper_key_pair * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cExportHelper__key_pair___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cExportHelper__key_pair___void_ size mismatch vs pre-release PDB");
}
