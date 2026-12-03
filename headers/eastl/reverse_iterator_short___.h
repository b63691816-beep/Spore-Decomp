#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_short_int_short___short___.h"
// Generated from App1.pdb TPI stream - type_index=0x542df, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_short___ : public eastl::iterator_std__random_access_iterator_tag_short_int_short___short___
    {
    protected:
        short * mIterator;  // 0x0
    public:
        reverse_iterator_short___(const eastl::reverse_iterator_short___ *);
        reverse_iterator_short___(short *);
        reverse_iterator_short___();
        short * base();
        short * operator*();
        short * operator->();
        eastl::reverse_iterator_short___ operator++(int);
        eastl::reverse_iterator_short___ * operator++();
        eastl::reverse_iterator_short___ operator--(int);
        eastl::reverse_iterator_short___ * operator--();
        eastl::reverse_iterator_short___ operator+(int);
        eastl::reverse_iterator_short___ * operator+=(int);
        eastl::reverse_iterator_short___ operator-(int);
        eastl::reverse_iterator_short___ * operator-=(int);
        short * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_short___) == 0x4, "eastl::reverse_iterator_short___ size mismatch vs pre-release PDB");
}
