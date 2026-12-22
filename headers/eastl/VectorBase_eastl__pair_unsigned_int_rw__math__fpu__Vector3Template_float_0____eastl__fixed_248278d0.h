#pragma once
namespace eastl { class fixed_vector_allocator_16_20_4_0_1_; }
namespace eastl { class pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___; }
#include "eastl/fixed_vector_allocator_16_20_4_0_1_.h"
#include "eastl/pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2249f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * mpBegin;  // 0x0
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * mpEnd;  // 0x4
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_16_20_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___(const eastl::VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___ *);
        VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_20_4_0_1_ *);
        VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___(const eastl::fixed_vector_allocator_16_20_4_0_1_ *);
        ~VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___();
        eastl::fixed_vector_allocator_16_20_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_16_20_4_0_1_ *);
    protected:
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___) == 0x14, "eastl::VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___ size mismatch vs pre-release PDB");
}
