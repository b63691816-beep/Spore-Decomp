#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_unsigned_char_int_unsigned_char_const___unsigned__7ded81d4.h"
// Generated from App1.pdb TPI stream - type_index=0x54411, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_unsigned_char_const___ : public eastl::iterator_std__random_access_iterator_tag_unsigned_char_int_unsigned_char_const___unsigned_char_const___
    {
    protected:
        const unsigned char * mIterator;  // 0x0
    public:
        reverse_iterator_unsigned_char_const___(const eastl::reverse_iterator_unsigned_char_const___ *);
        reverse_iterator_unsigned_char_const___(const unsigned char *);
        reverse_iterator_unsigned_char_const___();
        const unsigned char * base();
        const unsigned char * operator*();
        const unsigned char * operator->();
        eastl::reverse_iterator_unsigned_char_const___ operator++(int);
        eastl::reverse_iterator_unsigned_char_const___ * operator++();
        eastl::reverse_iterator_unsigned_char_const___ operator--(int);
        eastl::reverse_iterator_unsigned_char_const___ * operator--();
        eastl::reverse_iterator_unsigned_char_const___ operator+(int);
        eastl::reverse_iterator_unsigned_char_const___ * operator+=(int);
        eastl::reverse_iterator_unsigned_char_const___ operator-(int);
        eastl::reverse_iterator_unsigned_char_const___ * operator-=(int);
        const unsigned char * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_unsigned_char_const___) == 0x4, "eastl::reverse_iterator_unsigned_char_const___ size mismatch vs pre-release PDB");
}
