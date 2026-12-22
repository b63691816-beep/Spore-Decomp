#pragma once
#include "EA/Text/TextStyleHash.h"
#include "eastl/mod_range_hashing.h"
namespace EA { namespace Text { class TextStyle; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__Text__TextStyle_; }
namespace eastl { class hash_node_EA__Text__TextStyle_0_; }
namespace eastl { class use_self_EA__Text__TextStyle_; }
#include "eastl/equal_to_EA__Text__TextStyle_.h"
#include "eastl/hash_node_EA__Text__TextStyle_0_.h"
#include "eastl/use_self_EA__Text__TextStyle_.h"
// Generated from App1.pdb TPI stream - type_index=0x3cd1a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextStyleHash;
    }
}
namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__Text__TextStyle_EA__Text__TextStyle_eastl__use_self_EA__Text__TextStyle__eastl__equal_to_EA__Text__TextStyle__EA__Text__TextStyleHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_self_EA__Text__TextStyle_ mExtractKey;  // 0x0
        eastl::equal_to_EA__Text__TextStyle_ mEqual;  // 0x1
        EA::Text::TextStyleHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        EA::Text::TextStyleHash hash_function();
        eastl::equal_to_EA__Text__TextStyle_ equal_function();
    protected:
        hash_code_base_EA__Text__TextStyle_EA__Text__TextStyle_eastl__use_self_EA__Text__TextStyle__eastl__equal_to_EA__Text__TextStyle__EA__Text__TextStyleHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_self_EA__Text__TextStyle_ *, const eastl::equal_to_EA__Text__TextStyle_ *, const EA::Text::TextStyleHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::Text::TextStyle *);
        unsigned int bucket_index(const eastl::hash_node_EA__Text__TextStyle_0_ *, unsigned int);
        unsigned int bucket_index(const EA::Text::TextStyle *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::Text::TextStyle *, unsigned int, eastl::hash_node_EA__Text__TextStyle_0_ *);
        void copy_code(eastl::hash_node_EA__Text__TextStyle_0_ *, const eastl::hash_node_EA__Text__TextStyle_0_ *);
        void set_code(eastl::hash_node_EA__Text__TextStyle_0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__Text__TextStyle_EA__Text__TextStyle_eastl__use_self_EA__Text__TextStyle__eastl__equal_to_EA__Text__TextStyle__EA__Text__TextStyleHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__Text__TextStyle_EA__Text__TextStyle_eastl__use_self_EA__Text__TextStyle__eastl__equal_to_EA__Text__TextStyle__EA__Text__TextStyleHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__Text__TextStyle_EA__Text__TextStyle_eastl__use_self_EA__Text__TextStyle__eastl__equal_to_EA__Text__TextStyle__EA__Text__TextStyleHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
