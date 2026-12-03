#pragma once
namespace SP { class cStateDependence; }
#include "eastl/aligned_buffer_288_4_.h"
#include "eastl/fixed_vector_allocator_36_8_4_0_1_.h"
#include "eastl/vector_SP__cStateDependence_eastl__fixed_vector_allocator_36_8_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x4734b, size=0x134
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_SP__cStateDependence_8_1_ : public eastl::vector_SP__cStateDependence_eastl__fixed_vector_allocator_36_8_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_288_4_ mBuffer;  // 0x14
    public:
        fixed_vector_SP__cStateDependence_8_1_(const eastl::fixed_vector_SP__cStateDependence_8_1_ *);
        fixed_vector_SP__cStateDependence_8_1_(unsigned int, const SP::cStateDependence *);
        fixed_vector_SP__cStateDependence_8_1_(unsigned int);
        fixed_vector_SP__cStateDependence_8_1_();
        void swap(eastl::fixed_vector_SP__cStateDependence_8_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_SP__cStateDependence_8_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_SP__cStateDependence_8_1_) == 0x134, "eastl::fixed_vector_SP__cStateDependence_8_1_ size mismatch vs pre-release PDB");
}
