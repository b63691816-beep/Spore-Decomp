#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_node.h"
// Generated from App1.pdb TPI stream - type_index=0x38f06, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cExportHelper__node___void_
    {
    protected:
        nSPSkinner::cExportHelper_node * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cExportHelper__node___void_(const eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ *);
        generic_iterator_nSPSkinner__cExportHelper__node___void_(nSPSkinner::cExportHelper_node * *);
        generic_iterator_nSPSkinner__cExportHelper__node___void_();
        nSPSkinner::cExportHelper_node * operator*();
        nSPSkinner::cExportHelper_node * operator->();
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ * operator--();
        nSPSkinner::cExportHelper_node * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ operator-(const int *);
        nSPSkinner::cExportHelper_node * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cExportHelper__node___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cExportHelper__node___void_ size mismatch vs pre-release PDB");
}
