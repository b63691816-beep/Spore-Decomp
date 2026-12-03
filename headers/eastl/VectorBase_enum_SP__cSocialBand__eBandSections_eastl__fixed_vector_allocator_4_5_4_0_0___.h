#pragma once
#include "SP/cActionCircle.h"
#include "SP/cSocialBand_eBandSections.h"
namespace eastl { class fixed_vector_allocator_4_5_4_0_0_; }
#include "eastl/fixed_vector_allocator_4_5_4_0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x21323, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cSocialBand_eBandSections * mpBegin;  // 0x0
        SP::cSocialBand_eBandSections * mpEnd;  // 0x4
        SP::cSocialBand_eBandSections * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_4_5_4_0_0_ mAllocator;  // 0xc
    public:
        VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_4_5_4_0_0_ *);
        VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___(const eastl::fixed_vector_allocator_4_5_4_0_0_ *);
        ~VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___();
        eastl::fixed_vector_allocator_4_5_4_0_0_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_5_4_0_0_ *);
    protected:
        SP::cSocialBand_eBandSections * DoAllocate(unsigned int);
        void DoFree(SP::cSocialBand_eBandSections *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___) == 0x10, "eastl::VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___ size mismatch vs pre-release PDB");
}
