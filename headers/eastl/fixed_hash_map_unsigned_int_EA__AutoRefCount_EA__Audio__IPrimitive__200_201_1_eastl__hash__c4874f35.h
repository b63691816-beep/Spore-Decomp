#pragma once
namespace eastl { class equal_to_unsigned_int_; }
namespace eastl { class hash_node_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Audio__IPrimitive____0_; }
namespace eastl { class hash_unsigned_int_; }
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hashtable_allocator_202_12_200_4_0_1_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__eastl__hash_unsigned_int__ea_9eb79e3c.h"
#include "eastl/hash_node_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Audio__IPrimitive____0_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__EA__AutoRefCount_EA__Audio__IPrimitive___.h"
// Generated from App1.pdb TPI stream - type_index=0xabd4, size=0xff0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ : public eastl::hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__fixed_hashtable_allocator_202_12_200_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Audio__IPrimitive____0_ * * mBucketBuffer[202];  // 0x34  (was [808] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Audio__IPrimitive____0_ * *)=4)
        char mNodeBuffer[3220];  // 0x35c
    public:
        fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::hash_unsigned_int_ *, const eastl::equal_to_unsigned_int_ *);
        void swap(eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_) == 0xff0, "eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ size mismatch vs pre-release PDB");
}
