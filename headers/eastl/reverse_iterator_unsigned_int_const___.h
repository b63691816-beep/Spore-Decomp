#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_unsigned_int_int_unsigned_int_const___unsigned_int_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x54444, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_unsigned_int_const___ : public eastl::iterator_std__random_access_iterator_tag_unsigned_int_int_unsigned_int_const___unsigned_int_const___
    {
    protected:
        const unsigned int * mIterator;  // 0x0
    public:
        reverse_iterator_unsigned_int_const___(const eastl::reverse_iterator_unsigned_int_const___ *);
        reverse_iterator_unsigned_int_const___(const unsigned int *);
        reverse_iterator_unsigned_int_const___();
        const unsigned int * base();
        const unsigned int * operator*();
        const unsigned int * operator->();
        eastl::reverse_iterator_unsigned_int_const___ operator++(int);
        eastl::reverse_iterator_unsigned_int_const___ * operator++();
        eastl::reverse_iterator_unsigned_int_const___ operator--(int);
        eastl::reverse_iterator_unsigned_int_const___ * operator--();
        eastl::reverse_iterator_unsigned_int_const___ operator+(int);
        eastl::reverse_iterator_unsigned_int_const___ * operator+=(int);
        eastl::reverse_iterator_unsigned_int_const___ operator-(int);
        eastl::reverse_iterator_unsigned_int_const___ * operator-=(int);
        const unsigned int * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_unsigned_int_const___) == 0x4, "eastl::reverse_iterator_unsigned_int_const___ size mismatch vs pre-release PDB");
}
