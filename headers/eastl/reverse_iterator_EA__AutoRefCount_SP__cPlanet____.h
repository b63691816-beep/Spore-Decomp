#pragma once
namespace EA { class AutoRefCount_SP__cPlanet_; }
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "eastl/iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cPlanet__int_EA__AutoRefCoun_5b5ed815.h"
// Generated from App1.pdb TPI stream - type_index=0x257f8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_EA__AutoRefCount_SP__cPlanet____ : public eastl::iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cPlanet__int_EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____
    {
    protected:
        EA::AutoRefCount_SP__cPlanet_ * mIterator;  // 0x0
    public:
        reverse_iterator_EA__AutoRefCount_SP__cPlanet____(const eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ *);
        reverse_iterator_EA__AutoRefCount_SP__cPlanet____(EA::AutoRefCount_SP__cPlanet_ *);
        reverse_iterator_EA__AutoRefCount_SP__cPlanet____();
        EA::AutoRefCount_SP__cPlanet_ * base();
        EA::AutoRefCount_SP__cPlanet_ * operator*();
        EA::AutoRefCount_SP__cPlanet_ * operator->();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ operator++(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ * operator++();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ operator--(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ * operator--();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ operator+(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ * operator+=(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ operator-(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ * operator-=(int);
        EA::AutoRefCount_SP__cPlanet_ * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_EA__AutoRefCount_SP__cPlanet____) == 0x4, "eastl::reverse_iterator_EA__AutoRefCount_SP__cPlanet____ size mismatch vs pre-release PDB");
}
