#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_float_int_float_const___float_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x543c2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_float_const___ : public eastl::iterator_std__random_access_iterator_tag_float_int_float_const___float_const___
    {
    protected:
        const float * mIterator;  // 0x0
    public:
        reverse_iterator_float_const___(const eastl::reverse_iterator_float_const___ *);
        reverse_iterator_float_const___(const float *);
        reverse_iterator_float_const___();
        const float * base();
        const float * operator*();
        const float * operator->();
        eastl::reverse_iterator_float_const___ operator++(int);
        eastl::reverse_iterator_float_const___ * operator++();
        eastl::reverse_iterator_float_const___ operator--(int);
        eastl::reverse_iterator_float_const___ * operator--();
        eastl::reverse_iterator_float_const___ operator+(int);
        eastl::reverse_iterator_float_const___ * operator+=(int);
        eastl::reverse_iterator_float_const___ operator-(int);
        eastl::reverse_iterator_float_const___ * operator-=(int);
        const float * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_float_const___) == 0x4, "eastl::reverse_iterator_float_const___ size mismatch vs pre-release PDB");
}
