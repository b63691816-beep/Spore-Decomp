#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_int_int_int_const___int_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x541f9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_int_const___ : public eastl::iterator_std__random_access_iterator_tag_int_int_int_const___int_const___
    {
    protected:
        const int * mIterator;  // 0x0
    public:
        reverse_iterator_int_const___(const eastl::reverse_iterator_int_const___ *);
        reverse_iterator_int_const___(const int *);
        reverse_iterator_int_const___();
        const int * base();
        const int * operator*();
        const int * operator->();
        eastl::reverse_iterator_int_const___ operator++(int);
        eastl::reverse_iterator_int_const___ * operator++();
        eastl::reverse_iterator_int_const___ operator--(int);
        eastl::reverse_iterator_int_const___ * operator--();
        eastl::reverse_iterator_int_const___ operator+(int);
        eastl::reverse_iterator_int_const___ * operator+=(int);
        eastl::reverse_iterator_int_const___ operator-(int);
        eastl::reverse_iterator_int_const___ * operator-=(int);
        const int * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_int_const___) == 0x4, "eastl::reverse_iterator_int_const___ size mismatch vs pre-release PDB");
}
