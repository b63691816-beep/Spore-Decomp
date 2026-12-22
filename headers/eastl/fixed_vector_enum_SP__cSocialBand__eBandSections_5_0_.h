#pragma once
#include "SP/cActionCircle.h"
#include "SP/cSocialBand_eBandSections.h"
#include "eastl/aligned_buffer_20_4_.h"
#include "eastl/fixed_vector_allocator_4_5_4_0_0_.h"
#include "eastl/vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___.h"
// Generated from App1.pdb TPI stream - type_index=0x2120d, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_ : public eastl::vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_20_4_ mBuffer;  // 0x10
    public:
        fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_(const eastl::fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_ *);
        fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_(unsigned int, const SP::cSocialBand_eBandSections *);
        fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_(unsigned int);
        fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_();
        void swap(eastl::fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_) == 0x24, "eastl::fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_ size mismatch vs pre-release PDB");
}
