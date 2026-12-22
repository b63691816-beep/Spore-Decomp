#pragma once
#include "nSPSkinner/cPaintList_Batch.h"
// Generated from App1.pdb TPI stream - type_index=0x39a1b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cPaintList__Batch___void_
    {
    protected:
        nSPSkinner::cPaintList_Batch * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cPaintList__Batch___void_(const eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ *);
        generic_iterator_nSPSkinner__cPaintList__Batch___void_(nSPSkinner::cPaintList_Batch * *);
        generic_iterator_nSPSkinner__cPaintList__Batch___void_();
        nSPSkinner::cPaintList_Batch * operator*();
        nSPSkinner::cPaintList_Batch * operator->();
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ * operator--();
        nSPSkinner::cPaintList_Batch * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ operator-(const int *);
        nSPSkinner::cPaintList_Batch * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cPaintList__Batch___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cPaintList__Batch___void_ size mismatch vs pre-release PDB");
}
