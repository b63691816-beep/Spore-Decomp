#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_float_; }
namespace eastl { class pair_float_unsigned_int_; }
#include "eastl/DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pai_f52e9632.h"
#include "eastl/DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___east_1e11bd97.h"
#include "eastl/deque_eastl__pair_float_unsigned_int__eastl__allocator_32_.h"
#include "eastl/less_float_.h"
#include "eastl/multimap_value_compare_float_eastl__pair_float_unsigned_int__eastl__less_float___.h"
#include "eastl/pair_eastl__DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int___e41a1f6e.h"
#include "eastl/pair_float_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3efb5, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___ : public eastl::deque_eastl__pair_float_unsigned_int__eastl__allocator_32_
    {
    protected:
        eastl::multimap_value_compare_float_eastl__pair_float_unsigned_int__eastl__less_float___ mValueCompare;  // 0x2c
    public:
        vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___(const eastl::vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___ *);
        vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___(const eastl::less_float_ *, const eastl::allocator *);
        vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___(const eastl::allocator *);
        vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___();
        void swap(eastl::vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___ *);
        eastl::less_float_ key_comp();
        eastl::multimap_value_compare_float_eastl__pair_float_unsigned_int__eastl__less_float___ value_comp();
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ insert(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_, const eastl::pair_float_unsigned_int_ *);
        eastl::pair_eastl__DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32__bool_ insert(const eastl::pair_float_unsigned_int_ *);
        unsigned int erase(const float *);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ erase(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_, eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ erase(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ find(const float *) const;
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ find(const float *);
        unsigned int count(const float *);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ lower_bound(const float *) const;
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ lower_bound(const float *);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ upper_bound(const float *) const;
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ upper_bound(const float *);
        eastl::pair<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_,eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ > equal_range(const float *) const;
        eastl::pair<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_,eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ > equal_range(const float *);
        eastl::pair<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_,eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ > equal_range_small(const float *);
        eastl::pair<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_,eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ > equal_range_small(const float *) const;
        ~vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___) == 0x30, "eastl::vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___ size mismatch vs pre-release PDB");
}
