#pragma once
namespace EA { class AutoRefCount_SP__cRock_; }
#include "EA/AutoRefCount_SP__cRock_.h"
// Generated from App1.pdb TPI stream - type_index=0x31a6d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__AutoRefCount_SP__cRock____void_
    {
    protected:
        EA::AutoRefCount_SP__cRock_ * mIterator;  // 0x0
    public:
        generic_iterator_EA__AutoRefCount_SP__cRock____void_(const eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ *);
        generic_iterator_EA__AutoRefCount_SP__cRock____void_(EA::AutoRefCount_SP__cRock_ * *);
        generic_iterator_EA__AutoRefCount_SP__cRock____void_();
        EA::AutoRefCount_SP__cRock_ * operator*();
        EA::AutoRefCount_SP__cRock_ * operator->();
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ operator++(int);
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ * operator++();
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ operator--(int);
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ * operator--();
        EA::AutoRefCount_SP__cRock_ * operator[](const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ * operator+=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ operator+(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ * operator-=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ operator-(const int *);
        EA::AutoRefCount_SP__cRock_ * * base();
    };

    static_assert(sizeof(generic_iterator_EA__AutoRefCount_SP__cRock____void_) == 0x4, "eastl::generic_iterator_EA__AutoRefCount_SP__cRock____void_ size mismatch vs pre-release PDB");
}
