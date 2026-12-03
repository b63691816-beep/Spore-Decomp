#pragma once
namespace EA { class AutoRefCount_SP__cRock_; }
#include "EA/AutoRefCount_SP__cRock_.h"
#include "eastl/iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cRock__int_EA__AutoRefCount__0bfd3aed.h"
// Generated from App1.pdb TPI stream - type_index=0x31a13, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_EA__AutoRefCount_SP__cRock____ : public eastl::iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cRock__int_EA__AutoRefCount_SP__cRock____EA__AutoRefCount_SP__cRock____
    {
    protected:
        EA::AutoRefCount_SP__cRock_ * mIterator;  // 0x0
    public:
        reverse_iterator_EA__AutoRefCount_SP__cRock____(const eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ *);
        reverse_iterator_EA__AutoRefCount_SP__cRock____(EA::AutoRefCount_SP__cRock_ *);
        reverse_iterator_EA__AutoRefCount_SP__cRock____();
        EA::AutoRefCount_SP__cRock_ * base();
        EA::AutoRefCount_SP__cRock_ * operator*();
        EA::AutoRefCount_SP__cRock_ * operator->();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ operator++(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ * operator++();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ operator--(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ * operator--();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ operator+(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ * operator+=(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ operator-(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ * operator-=(int);
        EA::AutoRefCount_SP__cRock_ * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_EA__AutoRefCount_SP__cRock____) == 0x4, "eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ size mismatch vs pre-release PDB");
}
