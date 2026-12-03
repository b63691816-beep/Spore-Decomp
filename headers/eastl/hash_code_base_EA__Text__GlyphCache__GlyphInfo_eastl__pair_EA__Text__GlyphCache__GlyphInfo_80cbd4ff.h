#pragma once
#include "EA/Text/GlyphCache_GlyphInfoHash.h"
#include "EA/Text/GlyphCache_GlyphInfo.h"
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__Text__GlyphCache__GlyphInfo_; }
namespace eastl { class hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_; }
namespace eastl { class use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo___; }
#include "eastl/equal_to_EA__Text__GlyphCache__GlyphInfo_.h"
#include "eastl/hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_.h"
#include "eastl/pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_.h"
#include "eastl/use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x409e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo___ mExtractKey;  // 0x0
        eastl::equal_to_EA__Text__GlyphCache__GlyphInfo_ mEqual;  // 0x1
        EA::Text::GlyphCache_GlyphInfoHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        EA::Text::GlyphCache_GlyphInfoHash hash_function();
        eastl::equal_to_EA__Text__GlyphCache__GlyphInfo_ equal_function();
    protected:
        hash_code_base_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo___ *, const eastl::equal_to_EA__Text__GlyphCache__GlyphInfo_ *, const EA::Text::GlyphCache_GlyphInfoHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::Text::GlyphCache_GlyphInfo *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *, unsigned int);
        unsigned int bucket_index(const EA::Text::GlyphCache_GlyphInfo *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::Text::GlyphCache_GlyphInfo *, unsigned int, eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *, const eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *);
        void set_code(eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
