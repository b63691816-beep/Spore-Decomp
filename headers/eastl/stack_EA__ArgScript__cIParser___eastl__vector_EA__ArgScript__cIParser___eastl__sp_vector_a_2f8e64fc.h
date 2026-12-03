#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace eastl { class vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_; }
#include "eastl/vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x32641, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___
    {
    public:
        eastl::vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ c;  // 0x0
        stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___(const eastl::stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___ *);
        stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___(const eastl::vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ *);
        stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___();
        bool8 empty();
        unsigned int size();
        EA::ArgScript::cIParser * * top();
        EA::ArgScript::cIParser * * top() const;
        void push(EA::ArgScript::cIParser * *);
        void pop();
        const eastl::vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ * get_container() const;
        eastl::vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ * get_container();
        ~stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___) == 0x10, "eastl::stack_EA__ArgScript__cIParser___eastl__vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator___ size mismatch vs pre-release PDB");
}
