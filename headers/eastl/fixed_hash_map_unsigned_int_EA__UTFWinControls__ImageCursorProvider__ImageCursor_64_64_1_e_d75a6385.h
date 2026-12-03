#pragma once
namespace eastl { class equal_to_unsigned_int_; }
namespace eastl { class hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_; }
namespace eastl { class hash_unsigned_int_; }
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hashtable_allocator_65_20_64_4_0_1_.h"
#include "eastl/hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_eastl__hash_uns_cdba20fc.h"
#include "eastl/hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_.h"
// Generated from App1.pdb TPI stream - type_index=0x56702, size=0x750
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ : public eastl::hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * * mBucketBuffer[65];  // 0x34  (was [260] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * *)=4)
        char mNodeBuffer[1560];  // 0x138
    public:
        fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::hash_unsigned_int_ *, const eastl::equal_to_unsigned_int_ *);
        void swap(eastl::fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_) == 0x750, "eastl::fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ size mismatch vs pre-release PDB");
}
