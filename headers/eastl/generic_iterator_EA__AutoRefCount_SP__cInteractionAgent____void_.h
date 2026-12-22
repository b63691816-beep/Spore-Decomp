#pragma once
namespace EA { class AutoRefCount_SP__cInteractionAgent_; }
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
// Generated from App1.pdb TPI stream - type_index=0xf156, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_
    {
    protected:
        EA::AutoRefCount_SP__cInteractionAgent_ * mIterator;  // 0x0
    public:
        generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_(const eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ *);
        generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_(EA::AutoRefCount_SP__cInteractionAgent_ * *);
        generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_();
        EA::AutoRefCount_SP__cInteractionAgent_ * operator*();
        EA::AutoRefCount_SP__cInteractionAgent_ * operator->();
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ operator++(int);
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ * operator++();
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ operator--(int);
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ * operator--();
        EA::AutoRefCount_SP__cInteractionAgent_ * operator[](const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ * operator+=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ operator+(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ * operator-=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ operator-(const int *);
        EA::AutoRefCount_SP__cInteractionAgent_ * * base();
    };

    static_assert(sizeof(generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_) == 0x4, "eastl::generic_iterator_EA__AutoRefCount_SP__cInteractionAgent____void_ size mismatch vs pre-release PDB");
}
