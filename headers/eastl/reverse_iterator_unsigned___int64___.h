#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_unsigned___int64_int_unsigned___int64___unsigned___int64___.h"
// Generated from App1.pdb TPI stream - type_index=0x54257, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_unsigned___int64___ : public eastl::iterator_std__random_access_iterator_tag_unsigned___int64_int_unsigned___int64___unsigned___int64___
    {
    protected:
        uint64 * mIterator;  // 0x0
    public:
        reverse_iterator_unsigned___int64___(const eastl::reverse_iterator_unsigned___int64___ *);
        reverse_iterator_unsigned___int64___(uint64 *);
        reverse_iterator_unsigned___int64___();
        uint64 * base();
        uint64 * operator*();
        uint64 * operator->();
        eastl::reverse_iterator_unsigned___int64___ operator++(int);
        eastl::reverse_iterator_unsigned___int64___ * operator++();
        eastl::reverse_iterator_unsigned___int64___ operator--(int);
        eastl::reverse_iterator_unsigned___int64___ * operator--();
        eastl::reverse_iterator_unsigned___int64___ operator+(int);
        eastl::reverse_iterator_unsigned___int64___ * operator+=(int);
        eastl::reverse_iterator_unsigned___int64___ operator-(int);
        eastl::reverse_iterator_unsigned___int64___ * operator-=(int);
        uint64 * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_unsigned___int64___) == 0x4, "eastl::reverse_iterator_unsigned___int64___ size mismatch vs pre-release PDB");
}
