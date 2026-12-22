#pragma once
#include "SP/Havok/CollisionListener_cCollisionPairHash.h"
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_; }
namespace eastl { class pair_hkRigidBody___hkRigidBody___; }
namespace eastl { class use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float___; }
#include "eastl/hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_.h"
#include "eastl/pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_.h"
#include "eastl/pair_hkRigidBody___hkRigidBody___.h"
#include "eastl/use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float___.h"
// Generated from App1.pdb TPI stream - type_index=0x2f535, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float___ mExtractKey;  // 0x0
        SP::Havok::CollisionListener_cCollisionPairHash mEqual;  // 0x1
        SP::Havok::CollisionListener_cCollisionPairHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        SP::Havok::CollisionListener_cCollisionPairHash hash_function();
        SP::Havok::CollisionListener_cCollisionPairHash equal_function();
    protected:
        hash_code_base_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float___ *, const SP::Havok::CollisionListener_cCollisionPairHash *, const SP::Havok::CollisionListener_cCollisionPairHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const eastl::pair_hkRigidBody___hkRigidBody___ *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *, unsigned int);
        unsigned int bucket_index(const eastl::pair_hkRigidBody___hkRigidBody___ *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const eastl::pair_hkRigidBody___hkRigidBody___ *, unsigned int, eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *, const eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *);
        void set_code(eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
