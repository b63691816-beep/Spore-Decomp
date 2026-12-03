#pragma once
#include "cSPUICustomRendererImpl.h"
namespace eastl { class fixed_vector_allocator_12_5_4_0_1_; }
#include "eastl/fixed_vector_allocator_12_5_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e6dc, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        cSPUICustomRendererImpl::cLayerInfo * mpBegin;  // 0x0
        cSPUICustomRendererImpl::cLayerInfo * mpEnd;  // 0x4
        cSPUICustomRendererImpl::cLayerInfo * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_12_5_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___(const eastl::VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___ *);
        VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_5_4_0_1_ *);
        VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___(const eastl::fixed_vector_allocator_12_5_4_0_1_ *);
        ~VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___();
        eastl::fixed_vector_allocator_12_5_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_12_5_4_0_1_ *);
    protected:
        cSPUICustomRendererImpl::cLayerInfo * DoAllocate(unsigned int);
        void DoFree(cSPUICustomRendererImpl::cLayerInfo *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___) == 0x14, "eastl::VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___ size mismatch vs pre-release PDB");
}
