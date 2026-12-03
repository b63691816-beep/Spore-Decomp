#pragma once
namespace eastl { class fixed_vector_allocator_12_30_4_0_0_; }
#include "eastl/fixed_vector_allocator_12_30_4_0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xa431, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class PlugInConfig;
        }
    }
}

namespace eastl {
    class VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        rw::audio::core::PlugInConfig * mpBegin;  // 0x0
        rw::audio::core::PlugInConfig * mpEnd;  // 0x4
        rw::audio::core::PlugInConfig * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_12_30_4_0_0_ mAllocator;  // 0xc
    public:
        VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_12_30_4_0_0_ *);
        VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___(const eastl::fixed_vector_allocator_12_30_4_0_0_ *);
        ~VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___();
        eastl::fixed_vector_allocator_12_30_4_0_0_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_12_30_4_0_0_ *);
    protected:
        rw::audio::core::PlugInConfig * DoAllocate(unsigned int);
        void DoFree(rw::audio::core::PlugInConfig *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___) == 0x10, "eastl::VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___ size mismatch vs pre-release PDB");
}
