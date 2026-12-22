#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_void___int_void_____void_____.h"
// Generated from App1.pdb TPI stream - type_index=0x54395, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_void_____ : public eastl::iterator_std__random_access_iterator_tag_void___int_void_____void_____
    {
    protected:
        void * * mIterator;  // 0x0
    public:
        reverse_iterator_void_____(const eastl::reverse_iterator_void_____ *);
        reverse_iterator_void_____(void * *);
        reverse_iterator_void_____();
        void * * base();
        void * * operator*();
        void * * operator->();
        eastl::reverse_iterator_void_____ operator++(int);
        eastl::reverse_iterator_void_____ * operator++();
        eastl::reverse_iterator_void_____ operator--(int);
        eastl::reverse_iterator_void_____ * operator--();
        eastl::reverse_iterator_void_____ operator+(int);
        eastl::reverse_iterator_void_____ * operator+=(int);
        eastl::reverse_iterator_void_____ operator-(int);
        eastl::reverse_iterator_void_____ * operator-=(int);
        void * * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_void_____) == 0x4, "eastl::reverse_iterator_void_____ size mismatch vs pre-release PDB");
}
