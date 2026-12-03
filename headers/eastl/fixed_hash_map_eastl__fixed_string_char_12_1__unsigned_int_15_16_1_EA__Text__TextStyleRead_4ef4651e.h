#pragma once
#include "EA/Text/TextStyleReader_NameStringHash.h"
namespace eastl { class equal_to_eastl__fixed_string_char_12_1___; }
namespace eastl { class hash_node_eastl__pair_eastl__fixed_string_char_12_1__const__unsigned_int__0_; }
#include "eastl/equal_to_eastl__fixed_string_char_12_1___.h"
#include "eastl/fixed_hashtable_allocator_17_40_15_4_0_1_.h"
#include "eastl/fixed_string_char_12_1_.h"
#include "eastl/hash_map_eastl__fixed_string_char_12_1__unsigned_int_EA__Text__TextStyleReader__NameString_1bd368a6.h"
#include "eastl/hash_node_eastl__pair_eastl__fixed_string_char_12_1__const__unsigned_int__0_.h"
#include "eastl/pair_eastl__fixed_string_char_12_1__const__unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ef81, size=0x33c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_ : public eastl::hash_map_eastl__fixed_string_char_12_1__unsigned_int_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____eastl__fixed_hashtable_allocator_17_40_15_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_eastl__fixed_string_char_12_1__const__unsigned_int__0_ * * mBucketBuffer[17];  // 0x34  (was [68] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_eastl__fixed_string_char_12_1__const__unsigned_int__0_ * *)=4)
        char mNodeBuffer[708];  // 0x78
    public:
        fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_(const eastl::fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_ *);
        fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_(const EA::Text::TextStyleReader_NameStringHash *, const eastl::equal_to_eastl__fixed_string_char_12_1___ *);
        void swap(eastl::fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_) == 0x33c, "eastl::fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_ size mismatch vs pre-release PDB");
}
