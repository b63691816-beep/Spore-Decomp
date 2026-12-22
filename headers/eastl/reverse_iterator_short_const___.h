#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_short_int_short_const___short_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x54374, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_short_const___ : public eastl::iterator_std__random_access_iterator_tag_short_int_short_const___short_const___
    {
    protected:
        const short * mIterator;  // 0x0
    public:
        reverse_iterator_short_const___(const eastl::reverse_iterator_short_const___ *);
        reverse_iterator_short_const___(const short *);
        reverse_iterator_short_const___();
        const short * base();
        const short * operator*();
        const short * operator->();
        eastl::reverse_iterator_short_const___ operator++(int);
        eastl::reverse_iterator_short_const___ * operator++();
        eastl::reverse_iterator_short_const___ operator--(int);
        eastl::reverse_iterator_short_const___ * operator--();
        eastl::reverse_iterator_short_const___ operator+(int);
        eastl::reverse_iterator_short_const___ * operator+=(int);
        eastl::reverse_iterator_short_const___ operator-(int);
        eastl::reverse_iterator_short_const___ * operator-=(int);
        const short * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_short_const___) == 0x4, "eastl::reverse_iterator_short_const___ size mismatch vs pre-release PDB");
}
