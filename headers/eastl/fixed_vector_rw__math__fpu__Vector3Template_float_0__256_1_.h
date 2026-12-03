#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "eastl/aligned_buffer_3072_4_.h"
#include "eastl/fixed_vector_allocator_12_256_4_0_1_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_256_4_0_1___.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x28dbd, size=0xc14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_ : public eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__fixed_vector_allocator_12_256_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_3072_4_ mBuffer;  // 0x14
    public:
        fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_(const eastl::fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_ *);
        fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_(unsigned int, const rw::math::fpu::Vector3Template_float_0_ *);
        fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_(unsigned int);
        fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_();
        void swap(eastl::fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_) == 0xc14, "eastl::fixed_vector_rw__math__fpu__Vector3Template_float_0__256_1_ size mismatch vs pre-release PDB");
}
