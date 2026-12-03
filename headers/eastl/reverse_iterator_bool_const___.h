#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_bool_int_bool_const___bool_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x5430b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_bool_const___ : public eastl::iterator_std__random_access_iterator_tag_bool_int_bool_const___bool_const___
    {
    protected:
        const bool8 * mIterator;  // 0x0
    public:
        reverse_iterator_bool_const___(const eastl::reverse_iterator_bool_const___ *);
        reverse_iterator_bool_const___(const bool8 *);
        reverse_iterator_bool_const___();
        const bool8 * base();
        const bool8 * operator*();
        const bool8 * operator->();
        eastl::reverse_iterator_bool_const___ operator++(int);
        eastl::reverse_iterator_bool_const___ * operator++();
        eastl::reverse_iterator_bool_const___ operator--(int);
        eastl::reverse_iterator_bool_const___ * operator--();
        eastl::reverse_iterator_bool_const___ operator+(int);
        eastl::reverse_iterator_bool_const___ * operator+=(int);
        eastl::reverse_iterator_bool_const___ operator-(int);
        eastl::reverse_iterator_bool_const___ * operator-=(int);
        const bool8 * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_bool_const___) == 0x4, "eastl::reverse_iterator_bool_const___ size mismatch vs pre-release PDB");
}
