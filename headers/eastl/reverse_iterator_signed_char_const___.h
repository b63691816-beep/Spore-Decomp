#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_signed_char_int_signed_char_const___signed_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x54281, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_signed_char_const___ : public eastl::iterator_std__random_access_iterator_tag_signed_char_int_signed_char_const___signed_char_const___
    {
    protected:
        const char * mIterator;  // 0x0
    public:
        reverse_iterator_signed_char_const___(const eastl::reverse_iterator_signed_char_const___ *);
        reverse_iterator_signed_char_const___(const char *);
        reverse_iterator_signed_char_const___();
        const char * base();
        const char * operator*();
        const char * operator->();
        eastl::reverse_iterator_signed_char_const___ operator++(int);
        eastl::reverse_iterator_signed_char_const___ * operator++();
        eastl::reverse_iterator_signed_char_const___ operator--(int);
        eastl::reverse_iterator_signed_char_const___ * operator--();
        eastl::reverse_iterator_signed_char_const___ operator+(int);
        eastl::reverse_iterator_signed_char_const___ * operator+=(int);
        eastl::reverse_iterator_signed_char_const___ operator-(int);
        eastl::reverse_iterator_signed_char_const___ * operator-=(int);
        const char * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_signed_char_const___) == 0x4, "eastl::reverse_iterator_signed_char_const___ size mismatch vs pre-release PDB");
}
