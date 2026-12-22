#pragma once
namespace eastl { class deque_unsigned_int_eastl__allocator_64_; }
#include "eastl/deque_unsigned_int_eastl__allocator_64_.h"
// Generated from App1.pdb TPI stream - type_index=0x38ed2, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___
    {
    public:
        eastl::deque_unsigned_int_eastl__allocator_64_ c;  // 0x0
        queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___(const eastl::queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___ *);
        queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___(const eastl::deque_unsigned_int_eastl__allocator_64_ *);
        queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___();
        bool8 empty();
        unsigned int size();
        const unsigned int * front() const;
        unsigned int * front();
        const unsigned int * back() const;
        unsigned int * back();
        void push(const unsigned int *);
        void pop();
        const eastl::deque_unsigned_int_eastl__allocator_64_ * get_container() const;
        eastl::deque_unsigned_int_eastl__allocator_64_ * get_container();
        ~queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___) == 0x2c, "eastl::queue_unsigned_int_eastl__deque_unsigned_int_eastl__allocator_64___ size mismatch vs pre-release PDB");
}
