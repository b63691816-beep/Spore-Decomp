#pragma once
namespace EA { class AutoRefCount_SP__cPlanet_; }
namespace eastl { class reverse_iterator_EA__AutoRefCount_SP__cPlanet____; }
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "eastl/iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cPlanet__int_EA__AutoRefCoun_d8bf9f9e.h"
#include "eastl/reverse_iterator_EA__AutoRefCount_SP__cPlanet____.h"
// Generated from App1.pdb TPI stream - type_index=0x257e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ : public eastl::iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cPlanet__int_EA__AutoRefCount_SP__cPlanet__const___EA__AutoRefCount_SP__cPlanet__const___
    {
    protected:
        const EA::AutoRefCount_SP__cPlanet_ * mIterator;  // 0x0
    public:
        reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___(const eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ *);
        reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___(const eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ *);
        reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___(const EA::AutoRefCount_SP__cPlanet_ *);
        reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ * operator=(const eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ *);
        const EA::AutoRefCount_SP__cPlanet_ * base();
        const EA::AutoRefCount_SP__cPlanet_ * operator*();
        const EA::AutoRefCount_SP__cPlanet_ * operator->();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ operator++(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ * operator++();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ operator--(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ * operator--();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ operator+(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ * operator+=(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ operator-(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ * operator-=(int);
        const EA::AutoRefCount_SP__cPlanet_ * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___) == 0x4, "eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet__const___ size mismatch vs pre-release PDB");
}
