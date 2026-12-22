#pragma once
namespace eastl { class ListIterator_unsigned_int_unsigned_int___unsigned_int___; }
#include "eastl/ListIterator_unsigned_int_unsigned_int___unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x96a7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_
    {
    protected:
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ mIterator;  // 0x0
    public:
        generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_(const eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ *);
        generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_(const eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ *);
        generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_();
        unsigned int * operator*();
        unsigned int * operator->();
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ operator++(int);
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ * operator++();
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ operator--(int);
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ * operator--();
        unsigned int * operator[](const int *);
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ operator+(const int *);
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ operator-(const int *);
        const eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ * base();
    };

    static_assert(sizeof(generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_) == 0x4, "eastl::generic_iterator_eastl__ListIterator_unsigned_int_unsigned_int___unsigned_int____void_ size mismatch vs pre-release PDB");
}
