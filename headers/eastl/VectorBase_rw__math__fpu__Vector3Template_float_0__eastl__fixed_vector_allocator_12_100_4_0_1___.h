#pragma once
namespace eastl { class fixed_vector_allocator_12_100_4_0_1_; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "eastl/fixed_vector_allocator_12_100_4_0_1_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2248d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        rw::math::fpu::Vector3Template_float_0_ * mpBegin;  // 0x0
        rw::math::fpu::Vector3Template_float_0_ * mpEnd;  // 0x4
        rw::math::fpu::Vector3Template_float_0_ * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_12_100_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___(const eastl::VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___ *);
        VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_100_4_0_1_ *);
        VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___(const eastl::fixed_vector_allocator_12_100_4_0_1_ *);
        ~VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___();
        eastl::fixed_vector_allocator_12_100_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_12_100_4_0_1_ *);
    protected:
        rw::math::fpu::Vector3Template_float_0_ * DoAllocate(unsigned int);
        void DoFree(rw::math::fpu::Vector3Template_float_0_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___) == 0x14, "eastl::VectorBase_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_100_4_0_1___ size mismatch vs pre-release PDB");
}
