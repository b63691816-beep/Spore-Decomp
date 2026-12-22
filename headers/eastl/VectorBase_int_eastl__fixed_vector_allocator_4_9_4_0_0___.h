#pragma once
namespace eastl { class fixed_vector_allocator_4_9_4_0_0_; }
#include "eastl/fixed_vector_allocator_4_9_4_0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a0d5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        int * mpBegin;  // 0x0
        int * mpEnd;  // 0x4
        int * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_4_9_4_0_0_ mAllocator;  // 0xc
    public:
        VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_4_9_4_0_0_ *);
        VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___(const eastl::fixed_vector_allocator_4_9_4_0_0_ *);
        ~VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___();
        eastl::fixed_vector_allocator_4_9_4_0_0_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_9_4_0_0_ *);
    protected:
        int * DoAllocate(unsigned int);
        void DoFree(int *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___) == 0x10, "eastl::VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___ size mismatch vs pre-release PDB");
}
