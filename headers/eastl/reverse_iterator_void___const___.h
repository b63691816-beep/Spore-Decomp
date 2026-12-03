#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_void___int_void___const___void___const___.h"
// Generated from App1.pdb TPI stream - type_index=0x542ca, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_void___const___ : public eastl::iterator_std__random_access_iterator_tag_void___int_void___const___void___const___
    {
    protected:
        void * * mIterator;  // 0x0
    public:
        reverse_iterator_void___const___(const eastl::reverse_iterator_void___const___ *);
        reverse_iterator_void___const___(void * *);
        reverse_iterator_void___const___();
        void * * base();
        void * * operator*();
        void * * operator->();
        eastl::reverse_iterator_void___const___ operator++(int);
        eastl::reverse_iterator_void___const___ * operator++();
        eastl::reverse_iterator_void___const___ operator--(int);
        eastl::reverse_iterator_void___const___ * operator--();
        eastl::reverse_iterator_void___const___ operator+(int);
        eastl::reverse_iterator_void___const___ * operator+=(int);
        eastl::reverse_iterator_void___const___ operator-(int);
        eastl::reverse_iterator_void___const___ * operator-=(int);
        void * * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_void___const___) == 0x4, "eastl::reverse_iterator_void___const___ size mismatch vs pre-release PDB");
}
