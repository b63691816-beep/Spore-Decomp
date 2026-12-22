#pragma once
#include "eastl/iterator_std__random_access_iterator_tag___int64_int___int64_____int64___.h"
// Generated from App1.pdb TPI stream - type_index=0x5420e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator___int64___ : public eastl::iterator_std__random_access_iterator_tag___int64_int___int64_____int64___
    {
    protected:
        int64 * mIterator;  // 0x0
    public:
        reverse_iterator___int64___(const eastl::reverse_iterator___int64___ *);
        reverse_iterator___int64___(int64 *);
        reverse_iterator___int64___();
        int64 * base();
        int64 * operator*();
        int64 * operator->();
        eastl::reverse_iterator___int64___ operator++(int);
        eastl::reverse_iterator___int64___ * operator++();
        eastl::reverse_iterator___int64___ operator--(int);
        eastl::reverse_iterator___int64___ * operator--();
        eastl::reverse_iterator___int64___ operator+(int);
        eastl::reverse_iterator___int64___ * operator+=(int);
        eastl::reverse_iterator___int64___ operator-(int);
        eastl::reverse_iterator___int64___ * operator-=(int);
        int64 * operator[](int);
    };

    static_assert(sizeof(reverse_iterator___int64___) == 0x4, "eastl::reverse_iterator___int64___ size mismatch vs pre-release PDB");
}
