#pragma once
namespace eastl { class fixed_vector_allocator_4_32_4_0_1_; }
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x43f45, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        const char * * mpBegin;  // 0x0
        const char * * mpEnd;  // 0x4
        const char * * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_4_32_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        ~VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___();
        eastl::fixed_vector_allocator_4_32_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
    protected:
        const char * * DoAllocate(unsigned int);
        void DoFree(const char * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___) == 0x14, "eastl::VectorBase_char_const___eastl__fixed_vector_allocator_4_32_4_0_1___ size mismatch vs pre-release PDB");
}
