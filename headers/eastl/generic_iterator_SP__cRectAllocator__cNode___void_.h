#pragma once
#include "SP/cRectAllocator_cNode.h"
// Generated from App1.pdb TPI stream - type_index=0x4a425, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cRectAllocator__cNode___void_
    {
    protected:
        SP::cRectAllocator_cNode * mIterator;  // 0x0
    public:
        generic_iterator_SP__cRectAllocator__cNode___void_(const eastl::generic_iterator_SP__cRectAllocator__cNode___void_ *);
        generic_iterator_SP__cRectAllocator__cNode___void_(SP::cRectAllocator_cNode * *);
        generic_iterator_SP__cRectAllocator__cNode___void_();
        SP::cRectAllocator_cNode * operator*();
        SP::cRectAllocator_cNode * operator->();
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ operator++(int);
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ * operator++();
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ operator--(int);
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ * operator--();
        SP::cRectAllocator_cNode * operator[](const int *);
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ operator+(const int *);
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cRectAllocator__cNode___void_ operator-(const int *);
        SP::cRectAllocator_cNode * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cRectAllocator__cNode___void_) == 0x4, "eastl::generic_iterator_SP__cRectAllocator__cNode___void_ size mismatch vs pre-release PDB");
}
