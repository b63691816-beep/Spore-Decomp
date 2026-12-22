#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_bool_int_bool___bool___.h"
// Generated from App1.pdb TPI stream - type_index=0x54489, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_bool___ : public eastl::iterator_std__random_access_iterator_tag_bool_int_bool___bool___
    {
    protected:
        bool8 * mIterator;  // 0x0
    public:
        reverse_iterator_bool___(const eastl::reverse_iterator_bool___ *);
        reverse_iterator_bool___(bool8 *);
        reverse_iterator_bool___();
        bool8 * base();
        bool8 * operator*();
        bool8 * operator->();
        eastl::reverse_iterator_bool___ operator++(int);
        eastl::reverse_iterator_bool___ * operator++();
        eastl::reverse_iterator_bool___ operator--(int);
        eastl::reverse_iterator_bool___ * operator--();
        eastl::reverse_iterator_bool___ operator+(int);
        eastl::reverse_iterator_bool___ * operator+=(int);
        eastl::reverse_iterator_bool___ operator-(int);
        eastl::reverse_iterator_bool___ * operator-=(int);
        bool8 * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_bool___) == 0x4, "eastl::reverse_iterator_bool___ size mismatch vs pre-release PDB");
}
