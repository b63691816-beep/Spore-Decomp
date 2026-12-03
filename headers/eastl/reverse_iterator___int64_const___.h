#pragma once
#include "eastl/iterator_std__random_access_iterator_tag___int64_int___int64_const_____int64_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x544d8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator___int64_const___ : public eastl::iterator_std__random_access_iterator_tag___int64_int___int64_const_____int64_const___
    {
    protected:
        const int64 * mIterator;  // 0x0
    public:
        reverse_iterator___int64_const___(const eastl::reverse_iterator___int64_const___ *);
        reverse_iterator___int64_const___(const int64 *);
        reverse_iterator___int64_const___();
        const int64 * base();
        const int64 * operator*();
        const int64 * operator->();
        eastl::reverse_iterator___int64_const___ operator++(int);
        eastl::reverse_iterator___int64_const___ * operator++();
        eastl::reverse_iterator___int64_const___ operator--(int);
        eastl::reverse_iterator___int64_const___ * operator--();
        eastl::reverse_iterator___int64_const___ operator+(int);
        eastl::reverse_iterator___int64_const___ * operator+=(int);
        eastl::reverse_iterator___int64_const___ operator-(int);
        eastl::reverse_iterator___int64_const___ * operator-=(int);
        const int64 * operator[](int);
    };

    static_assert(sizeof(reverse_iterator___int64_const___) == 0x4, "eastl::reverse_iterator___int64_const___ size mismatch vs pre-release PDB");
}
