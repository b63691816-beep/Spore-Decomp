#pragma once
#include "SP/cMemoryTracer_cBlockInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x4284c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cMemoryTracer__cBlockInfo___void_
    {
    protected:
        SP::cMemoryTracer_cBlockInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMemoryTracer__cBlockInfo___void_(const eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ *);
        generic_iterator_SP__cMemoryTracer__cBlockInfo___void_(SP::cMemoryTracer_cBlockInfo * *);
        generic_iterator_SP__cMemoryTracer__cBlockInfo___void_();
        SP::cMemoryTracer_cBlockInfo * operator*();
        SP::cMemoryTracer_cBlockInfo * operator->();
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ * operator++();
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ * operator--();
        SP::cMemoryTracer_cBlockInfo * operator[](const int *);
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ operator-(const int *);
        SP::cMemoryTracer_cBlockInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMemoryTracer__cBlockInfo___void_) == 0x4, "eastl::generic_iterator_SP__cMemoryTracer__cBlockInfo___void_ size mismatch vs pre-release PDB");
}
