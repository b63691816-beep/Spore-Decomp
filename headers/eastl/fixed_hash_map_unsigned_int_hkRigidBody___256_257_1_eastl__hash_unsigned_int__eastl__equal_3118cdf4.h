#pragma once
namespace eastl { class equal_to_unsigned_int_; }
namespace eastl { class hash_node_eastl__pair_unsigned_int_const__hkRigidBody____0_; }
namespace eastl { class hash_unsigned_int_; }
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hashtable_allocator_258_12_256_4_0_1_.h"
#include "eastl/hash_map_unsigned_int_hkRigidBody___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int_11f8cc45.h"
#include "eastl/hash_node_eastl__pair_unsigned_int_const__hkRigidBody____0_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__hkRigidBody___.h"
// Generated from App1.pdb TPI stream - type_index=0x2debe, size=0x1450
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ : public eastl::hash_map_unsigned_int_hkRigidBody___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__fixed_hashtable_allocator_258_12_256_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned_int_const__hkRigidBody____0_ * * mBucketBuffer[258];  // 0x34  (was [1032] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_unsigned_int_const__hkRigidBody____0_ * *)=4)
        char mNodeBuffer[4116];  // 0x43c
    public:
        fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::hash_unsigned_int_ *, const eastl::equal_to_unsigned_int_ *);
        void swap(eastl::fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_) == 0x1450, "eastl::fixed_hash_map_unsigned_int_hkRigidBody___256_257_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ size mismatch vs pre-release PDB");
}
