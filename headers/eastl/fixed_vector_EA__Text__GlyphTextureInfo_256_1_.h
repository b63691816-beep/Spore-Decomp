#pragma once
namespace EA { namespace Text { class GlyphTextureInfo; }}
#include "eastl/aligned_buffer_5120_4_.h"
#include "eastl/fixed_vector_allocator_20_256_4_0_1_.h"
#include "eastl/vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x4af56, size=0x1414
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_EA__Text__GlyphTextureInfo_256_1_ : public eastl::vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_5120_4_ mBuffer;  // 0x14
    public:
        fixed_vector_EA__Text__GlyphTextureInfo_256_1_(const eastl::fixed_vector_EA__Text__GlyphTextureInfo_256_1_ *);
        fixed_vector_EA__Text__GlyphTextureInfo_256_1_(unsigned int, const EA::Text::GlyphTextureInfo *);
        fixed_vector_EA__Text__GlyphTextureInfo_256_1_(unsigned int);
        fixed_vector_EA__Text__GlyphTextureInfo_256_1_();
        void swap(eastl::fixed_vector_EA__Text__GlyphTextureInfo_256_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_EA__Text__GlyphTextureInfo_256_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_EA__Text__GlyphTextureInfo_256_1_) == 0x1414, "eastl::fixed_vector_EA__Text__GlyphTextureInfo_256_1_ size mismatch vs pre-release PDB");
}
