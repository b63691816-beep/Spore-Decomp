#pragma once
namespace EA { namespace Text { class TextStyleHash; }}
namespace eastl { class equal_to_EA__Text__TextStyle_; }
namespace eastl { class hash_node_EA__Text__TextStyle_0_; }
#include "eastl/equal_to_EA__Text__TextStyle_.h"
#include "eastl/fixed_hashtable_allocator_65_636_64_4_0_1_.h"
#include "eastl/hash_node_EA__Text__TextStyle_0_.h"
#include "eastl/hash_set_EA__Text__TextStyle_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle___d28db752.h"
// Generated from App1.pdb TPI stream - type_index=0x3d2ed, size=0xa3b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_ : public eastl::hash_set_EA__Text__TextStyle_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__eastl__fixed_hashtable_allocator_65_636_64_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_EA__Text__TextStyle_0_ * * mBucketBuffer[65];  // 0x34  (was [260] in PDB dump: dim was bytes, sizeof(eastl::hash_node_EA__Text__TextStyle_0_ * *)=4)
        char mNodeBuffer[41600];  // 0x138
    public:
        fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_(const eastl::fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_ *);
        fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_(const EA::Text::TextStyleHash *, const eastl::equal_to_EA__Text__TextStyle_ *);
        void swap(eastl::fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_) == 0xa3b8, "eastl::fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_ size mismatch vs pre-release PDB");
}
