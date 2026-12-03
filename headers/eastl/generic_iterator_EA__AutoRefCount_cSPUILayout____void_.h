#pragma once
namespace EA { class AutoRefCount_cSPUILayout_; }
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0xfa01, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__AutoRefCount_cSPUILayout____void_
    {
    protected:
        EA::AutoRefCount_cSPUILayout_ * mIterator;  // 0x0
    public:
        generic_iterator_EA__AutoRefCount_cSPUILayout____void_(const eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ *);
        generic_iterator_EA__AutoRefCount_cSPUILayout____void_(EA::AutoRefCount_cSPUILayout_ * *);
        generic_iterator_EA__AutoRefCount_cSPUILayout____void_();
        EA::AutoRefCount_cSPUILayout_ * operator*();
        EA::AutoRefCount_cSPUILayout_ * operator->();
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ operator++(int);
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ * operator++();
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ operator--(int);
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ * operator--();
        EA::AutoRefCount_cSPUILayout_ * operator[](const int *);
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ * operator+=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ operator+(const int *);
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ * operator-=(const int *);
        eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ operator-(const int *);
        EA::AutoRefCount_cSPUILayout_ * * base();
    };

    static_assert(sizeof(generic_iterator_EA__AutoRefCount_cSPUILayout____void_) == 0x4, "eastl::generic_iterator_EA__AutoRefCount_cSPUILayout____void_ size mismatch vs pre-release PDB");
}
