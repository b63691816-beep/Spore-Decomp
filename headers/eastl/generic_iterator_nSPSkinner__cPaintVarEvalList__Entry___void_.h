#pragma once
#include "nSPSkinner/cPaintVarEvalList_Entry.h"
// Generated from App1.pdb TPI stream - type_index=0x3a1b2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_
    {
    protected:
        nSPSkinner::cPaintVarEvalList_Entry * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_(const eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ *);
        generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_(nSPSkinner::cPaintVarEvalList_Entry * *);
        generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_();
        nSPSkinner::cPaintVarEvalList_Entry * operator*();
        nSPSkinner::cPaintVarEvalList_Entry * operator->();
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ * operator--();
        nSPSkinner::cPaintVarEvalList_Entry * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ operator-(const int *);
        nSPSkinner::cPaintVarEvalList_Entry * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cPaintVarEvalList__Entry___void_ size mismatch vs pre-release PDB");
}
