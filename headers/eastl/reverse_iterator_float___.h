#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_float_int_float___float___.h"
// Generated from App1.pdb TPI stream - type_index=0x542f4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_float___ : public eastl::iterator_std__random_access_iterator_tag_float_int_float___float___
    {
    protected:
        float * mIterator;  // 0x0
    public:
        reverse_iterator_float___(const eastl::reverse_iterator_float___ *);
        reverse_iterator_float___(float *);
        reverse_iterator_float___();
        float * base();
        float * operator*();
        float * operator->();
        eastl::reverse_iterator_float___ operator++(int);
        eastl::reverse_iterator_float___ * operator++();
        eastl::reverse_iterator_float___ operator--(int);
        eastl::reverse_iterator_float___ * operator--();
        eastl::reverse_iterator_float___ operator+(int);
        eastl::reverse_iterator_float___ * operator+=(int);
        eastl::reverse_iterator_float___ operator-(int);
        eastl::reverse_iterator_float___ * operator-=(int);
        float * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_float___) == 0x4, "eastl::reverse_iterator_float___ size mismatch vs pre-release PDB");
}
