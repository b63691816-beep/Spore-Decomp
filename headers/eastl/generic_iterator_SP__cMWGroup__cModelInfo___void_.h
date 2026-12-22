#pragma once
#include "SP/cMWGroup_cModelInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x493b6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cMWGroup__cModelInfo___void_
    {
    protected:
        SP::cMWGroup_cModelInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMWGroup__cModelInfo___void_(const eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ *);
        generic_iterator_SP__cMWGroup__cModelInfo___void_(SP::cMWGroup_cModelInfo * *);
        generic_iterator_SP__cMWGroup__cModelInfo___void_();
        SP::cMWGroup_cModelInfo * operator*();
        SP::cMWGroup_cModelInfo * operator->();
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ * operator++();
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ * operator--();
        SP::cMWGroup_cModelInfo * operator[](const int *);
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ operator-(const int *);
        SP::cMWGroup_cModelInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMWGroup__cModelInfo___void_) == 0x4, "eastl::generic_iterator_SP__cMWGroup__cModelInfo___void_ size mismatch vs pre-release PDB");
}
