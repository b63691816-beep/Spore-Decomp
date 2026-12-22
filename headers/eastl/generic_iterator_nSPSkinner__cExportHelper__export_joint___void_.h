#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_export_joint.h"
// Generated from App1.pdb TPI stream - type_index=0x38f41, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cExportHelper__export_joint___void_
    {
    protected:
        nSPSkinner::cExportHelper_export_joint * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cExportHelper__export_joint___void_(const eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ *);
        generic_iterator_nSPSkinner__cExportHelper__export_joint___void_(nSPSkinner::cExportHelper_export_joint * *);
        generic_iterator_nSPSkinner__cExportHelper__export_joint___void_();
        nSPSkinner::cExportHelper_export_joint * operator*();
        nSPSkinner::cExportHelper_export_joint * operator->();
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ * operator--();
        nSPSkinner::cExportHelper_export_joint * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ operator-(const int *);
        nSPSkinner::cExportHelper_export_joint * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cExportHelper__export_joint___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cExportHelper__export_joint___void_ size mismatch vs pre-release PDB");
}
