#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_unsigned___int64_int_unsigned___int64_const___uns_42a54c3b.h"
// Generated from App1.pdb TPI stream - type_index=0x5426c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_unsigned___int64_const___ : public eastl::iterator_std__random_access_iterator_tag_unsigned___int64_int_unsigned___int64_const___unsigned___int64_const___
    {
    protected:
        const uint64 * mIterator;  // 0x0
    public:
        reverse_iterator_unsigned___int64_const___(const eastl::reverse_iterator_unsigned___int64_const___ *);
        reverse_iterator_unsigned___int64_const___(const uint64 *);
        reverse_iterator_unsigned___int64_const___();
        const uint64 * base();
        const uint64 * operator*();
        const uint64 * operator->();
        eastl::reverse_iterator_unsigned___int64_const___ operator++(int);
        eastl::reverse_iterator_unsigned___int64_const___ * operator++();
        eastl::reverse_iterator_unsigned___int64_const___ operator--(int);
        eastl::reverse_iterator_unsigned___int64_const___ * operator--();
        eastl::reverse_iterator_unsigned___int64_const___ operator+(int);
        eastl::reverse_iterator_unsigned___int64_const___ * operator+=(int);
        eastl::reverse_iterator_unsigned___int64_const___ operator-(int);
        eastl::reverse_iterator_unsigned___int64_const___ * operator-=(int);
        const uint64 * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_unsigned___int64_const___) == 0x4, "eastl::reverse_iterator_unsigned___int64_const___ size mismatch vs pre-release PDB");
}
