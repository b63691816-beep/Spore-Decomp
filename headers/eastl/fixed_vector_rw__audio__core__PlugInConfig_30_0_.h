#pragma once
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
#include "eastl/aligned_buffer_360_4_.h"
#include "eastl/fixed_vector_allocator_12_30_4_0_0_.h"
#include "eastl/vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___.h"
// Generated from App1.pdb TPI stream - type_index=0xa41e, size=0x178
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_rw__audio__core__PlugInConfig_30_0_ : public eastl::vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_360_4_ mBuffer;  // 0x10
    public:
        fixed_vector_rw__audio__core__PlugInConfig_30_0_(const eastl::fixed_vector_rw__audio__core__PlugInConfig_30_0_ *);
        fixed_vector_rw__audio__core__PlugInConfig_30_0_(unsigned int, const rw::audio::core::PlugInConfig *);
        fixed_vector_rw__audio__core__PlugInConfig_30_0_(unsigned int);
        fixed_vector_rw__audio__core__PlugInConfig_30_0_();
        void swap(eastl::fixed_vector_rw__audio__core__PlugInConfig_30_0_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_rw__audio__core__PlugInConfig_30_0_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_rw__audio__core__PlugInConfig_30_0_) == 0x178, "eastl::fixed_vector_rw__audio__core__PlugInConfig_30_0_ size mismatch vs pre-release PDB");
}
