#pragma once
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f883, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class stack_float_eastl__vector_float_eastl__sp_vector_allocator___
    {
    public:
        eastl::vector_float_eastl__sp_vector_allocator_ c;  // 0x0
        stack_float_eastl__vector_float_eastl__sp_vector_allocator___(const eastl::stack_float_eastl__vector_float_eastl__sp_vector_allocator___ *);
        stack_float_eastl__vector_float_eastl__sp_vector_allocator___(const eastl::vector_float_eastl__sp_vector_allocator_ *);
        stack_float_eastl__vector_float_eastl__sp_vector_allocator___();
        bool8 empty();
        unsigned int size();
        const float * top() const;
        float * top();
        void push(const float *);
        void pop();
        const eastl::vector_float_eastl__sp_vector_allocator_ * get_container() const;
        eastl::vector_float_eastl__sp_vector_allocator_ * get_container();
        ~stack_float_eastl__vector_float_eastl__sp_vector_allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(stack_float_eastl__vector_float_eastl__sp_vector_allocator___) == 0x10, "eastl::stack_float_eastl__vector_float_eastl__sp_vector_allocator___ size mismatch vs pre-release PDB");
}
