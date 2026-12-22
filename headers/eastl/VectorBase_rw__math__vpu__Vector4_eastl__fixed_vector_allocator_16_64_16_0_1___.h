#pragma once
namespace eastl { class fixed_vector_allocator_16_64_16_0_1_; }
#include "eastl/fixed_vector_allocator_16_64_16_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x46d17, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector4;
        }
    }
}

namespace eastl {
    class VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        rw::math::vpu::Vector4 * mpBegin;  // 0x0
        rw::math::vpu::Vector4 * mpEnd;  // 0x4
        rw::math::vpu::Vector4 * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_16_64_16_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___(const eastl::VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___ *);
        VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_64_16_0_1_ *);
        VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___(const eastl::fixed_vector_allocator_16_64_16_0_1_ *);
        ~VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___();
        eastl::fixed_vector_allocator_16_64_16_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_16_64_16_0_1_ *);
    protected:
        rw::math::vpu::Vector4 * DoAllocate(unsigned int);
        void DoFree(rw::math::vpu::Vector4 *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___) == 0x14, "eastl::VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___ size mismatch vs pre-release PDB");
}
