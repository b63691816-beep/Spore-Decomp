#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_signed_char_int_signed_char___signed_char___.h"
// Generated from App1.pdb TPI stream - type_index=0x544a9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_signed_char___ : public eastl::iterator_std__random_access_iterator_tag_signed_char_int_signed_char___signed_char___
    {
    protected:
        char * mIterator;  // 0x0
    public:
        reverse_iterator_signed_char___(const eastl::reverse_iterator_signed_char___ *);
        reverse_iterator_signed_char___(char *);
        reverse_iterator_signed_char___();
        char * base();
        char * operator*();
        char * operator->();
        eastl::reverse_iterator_signed_char___ operator++(int);
        eastl::reverse_iterator_signed_char___ * operator++();
        eastl::reverse_iterator_signed_char___ operator--(int);
        eastl::reverse_iterator_signed_char___ * operator--();
        eastl::reverse_iterator_signed_char___ operator+(int);
        eastl::reverse_iterator_signed_char___ * operator+=(int);
        eastl::reverse_iterator_signed_char___ operator-(int);
        eastl::reverse_iterator_signed_char___ * operator-=(int);
        char * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_signed_char___) == 0x4, "eastl::reverse_iterator_signed_char___ size mismatch vs pre-release PDB");
}
