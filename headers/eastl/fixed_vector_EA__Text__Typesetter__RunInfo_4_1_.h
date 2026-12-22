#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter_RunInfo.h"
#include "eastl/aligned_buffer_64_4_.h"
#include "eastl/fixed_vector_allocator_16_4_4_0_1_.h"
#include "eastl/vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x16e99, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_EA__Text__Typesetter__RunInfo_4_1_ : public eastl::vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_64_4_ mBuffer;  // 0x14
    public:
        fixed_vector_EA__Text__Typesetter__RunInfo_4_1_(const eastl::fixed_vector_EA__Text__Typesetter__RunInfo_4_1_ *);
        fixed_vector_EA__Text__Typesetter__RunInfo_4_1_(unsigned int, const EA::Text::Typesetter_RunInfo *);
        fixed_vector_EA__Text__Typesetter__RunInfo_4_1_(unsigned int);
        fixed_vector_EA__Text__Typesetter__RunInfo_4_1_();
        void swap(eastl::fixed_vector_EA__Text__Typesetter__RunInfo_4_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_EA__Text__Typesetter__RunInfo_4_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_EA__Text__Typesetter__RunInfo_4_1_) == 0x54, "eastl::fixed_vector_EA__Text__Typesetter__RunInfo_4_1_ size mismatch vs pre-release PDB");
}
