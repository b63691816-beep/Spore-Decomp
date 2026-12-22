#pragma once
namespace EA { class AutoRefCount_SP__cStarRecord_; }
#include "EA/AutoRefCount_SP__cStarRecord_.h"
// Generated from App1.pdb TPI stream - type_index=0x2be1b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_
    {
    protected:
        const EA::AutoRefCount_SP__cStarRecord_ * mIterator;  // 0x0
    public:
        generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_(const eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ *);
        generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_(const EA::AutoRefCount_SP__cStarRecord_ * *);
        generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_();
        const EA::AutoRefCount_SP__cStarRecord_ * operator*();
        const EA::AutoRefCount_SP__cStarRecord_ * operator->();
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ operator++(int);
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ * operator++();
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ operator--(int);
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ * operator--();
        const EA::AutoRefCount_SP__cStarRecord_ * operator[](const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ operator+(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ operator-(const int *);
        const EA::AutoRefCount_SP__cStarRecord_ * * base();
    };

    static_assert(sizeof(generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_) == 0x4, "eastl::generic_iterator_EA__AutoRefCount_SP__cStarRecord__const___void_ size mismatch vs pre-release PDB");
}
