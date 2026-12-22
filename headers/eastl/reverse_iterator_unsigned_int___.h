#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_unsigned_int_int_unsigned_int___unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x543ad, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_unsigned_int___ : public eastl::iterator_std__random_access_iterator_tag_unsigned_int_int_unsigned_int___unsigned_int___
    {
    protected:
        unsigned int * mIterator;  // 0x0
    public:
        reverse_iterator_unsigned_int___(const eastl::reverse_iterator_unsigned_int___ *);
        reverse_iterator_unsigned_int___(unsigned int *);
        reverse_iterator_unsigned_int___();
        unsigned int * base();
        unsigned int * operator*();
        unsigned int * operator->();
        eastl::reverse_iterator_unsigned_int___ operator++(int);
        eastl::reverse_iterator_unsigned_int___ * operator++();
        eastl::reverse_iterator_unsigned_int___ operator--(int);
        eastl::reverse_iterator_unsigned_int___ * operator--();
        eastl::reverse_iterator_unsigned_int___ operator+(int);
        eastl::reverse_iterator_unsigned_int___ * operator+=(int);
        eastl::reverse_iterator_unsigned_int___ operator-(int);
        eastl::reverse_iterator_unsigned_int___ * operator-=(int);
        unsigned int * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_unsigned_int___) == 0x4, "eastl::reverse_iterator_unsigned_int___ size mismatch vs pre-release PDB");
}
