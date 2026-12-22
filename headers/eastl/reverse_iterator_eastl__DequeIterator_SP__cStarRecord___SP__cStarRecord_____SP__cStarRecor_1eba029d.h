#pragma once
namespace SP { class cStarRecord; }
#include "eastl/DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_.h"
#include "eastl/iterator_std__random_access_iterator_tag_SP__cStarRecord___int_SP__cStarRecord_____SP__cSt_74122c89.h"
// Generated from App1.pdb TPI stream - type_index=0x23b58, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ : public eastl::iterator_std__random_access_iterator_tag_SP__cStarRecord___int_SP__cStarRecord_____SP__cStarRecord_____
    {
    protected:
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ mIterator;  // 0x0
    public:
        reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___(const eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ *);
        reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_);
        reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___();
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ base();
        SP::cStarRecord * * operator*();
        SP::cStarRecord * * operator->();
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ operator++(int);
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ * operator++();
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ operator--(int);
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ * operator--();
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ operator+(int);
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ * operator+=(int);
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ operator-(int);
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ * operator-=(int);
        SP::cStarRecord * * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___) == 0x10, "eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ size mismatch vs pre-release PDB");
}
