#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_unsigned_char_int_unsigned_char___unsigned_char___.h"
// Generated from App1.pdb TPI stream - type_index=0x54329, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_unsigned_char___ : public eastl::iterator_std__random_access_iterator_tag_unsigned_char_int_unsigned_char___unsigned_char___
    {
    protected:
        unsigned char * mIterator;  // 0x0
    public:
        reverse_iterator_unsigned_char___(const eastl::reverse_iterator_unsigned_char___ *);
        reverse_iterator_unsigned_char___(unsigned char *);
        reverse_iterator_unsigned_char___();
        unsigned char * base();
        unsigned char * operator*();
        unsigned char * operator->();
        eastl::reverse_iterator_unsigned_char___ operator++(int);
        eastl::reverse_iterator_unsigned_char___ * operator++();
        eastl::reverse_iterator_unsigned_char___ operator--(int);
        eastl::reverse_iterator_unsigned_char___ * operator--();
        eastl::reverse_iterator_unsigned_char___ operator+(int);
        eastl::reverse_iterator_unsigned_char___ * operator+=(int);
        eastl::reverse_iterator_unsigned_char___ operator-(int);
        eastl::reverse_iterator_unsigned_char___ * operator-=(int);
        unsigned char * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_unsigned_char___) == 0x4, "eastl::reverse_iterator_unsigned_char___ size mismatch vs pre-release PDB");
}
