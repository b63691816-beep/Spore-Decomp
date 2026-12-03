#pragma once
namespace rw { namespace math { namespace vpu { class Vector4; }}}
#include "eastl/aligned_buffer_1024_16_.h"
#include "eastl/fixed_vector_allocator_16_64_16_0_1_.h"
#include "eastl/vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x46acb, size=0x420
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_rw__math__vpu__Vector4_64_1_ : public eastl::vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_1024_16_ mBuffer;  // 0x20
    public:
        fixed_vector_rw__math__vpu__Vector4_64_1_(rw::math::vpu::Vector4 *, rw::math::vpu::Vector4 *);
        fixed_vector_rw__math__vpu__Vector4_64_1_(const eastl::fixed_vector_rw__math__vpu__Vector4_64_1_ *);
        fixed_vector_rw__math__vpu__Vector4_64_1_(unsigned int, const rw::math::vpu::Vector4 *);
        fixed_vector_rw__math__vpu__Vector4_64_1_(unsigned int);
        fixed_vector_rw__math__vpu__Vector4_64_1_();
        void swap(eastl::fixed_vector_rw__math__vpu__Vector4_64_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_rw__math__vpu__Vector4_64_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_rw__math__vpu__Vector4_64_1_) == 0x420, "eastl::fixed_vector_rw__math__vpu__Vector4_64_1_ size mismatch vs pre-release PDB");
}
