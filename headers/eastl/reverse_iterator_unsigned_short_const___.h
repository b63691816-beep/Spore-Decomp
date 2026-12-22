#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_unsigned_short_int_unsigned_short_const___unsigne_883bec52.h"
// Generated from App1.pdb TPI stream - type_index=0x543aa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_unsigned_short_const___ : public eastl::iterator_std__random_access_iterator_tag_unsigned_short_int_unsigned_short_const___unsigned_short_const___
    {
    protected:
        const unsigned short * mIterator;  // 0x0
    public:
        reverse_iterator_unsigned_short_const___(const eastl::reverse_iterator_unsigned_short_const___ *);
        reverse_iterator_unsigned_short_const___(const unsigned short *);
        reverse_iterator_unsigned_short_const___();
        const unsigned short * base();
        const unsigned short * operator*();
        const unsigned short * operator->();
        eastl::reverse_iterator_unsigned_short_const___ operator++(int);
        eastl::reverse_iterator_unsigned_short_const___ * operator++();
        eastl::reverse_iterator_unsigned_short_const___ operator--(int);
        eastl::reverse_iterator_unsigned_short_const___ * operator--();
        eastl::reverse_iterator_unsigned_short_const___ operator+(int);
        eastl::reverse_iterator_unsigned_short_const___ * operator+=(int);
        eastl::reverse_iterator_unsigned_short_const___ operator-(int);
        eastl::reverse_iterator_unsigned_short_const___ * operator-=(int);
        const unsigned short * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_unsigned_short_const___) == 0x4, "eastl::reverse_iterator_unsigned_short_const___ size mismatch vs pre-release PDB");
}
