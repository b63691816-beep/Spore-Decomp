#pragma once
namespace SP { class tPoliticalIDHash; }
namespace SP { class tPoliticalIDPair; }
namespace SP { class tTribeRelationshipData; }
namespace eastl { class allocator; }
namespace eastl { class equal_to_SP__tPoliticalIDPair_; }
#include "eastl/equal_to_SP__tPoliticalIDPair_.h"
#include "eastl/hashtable_SP__tPoliticalIDPair_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelations_39da24d9.h"
#include "eastl/pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_.h"
#include "eastl/use_first_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData___.h"
// Generated from App1.pdb TPI stream - type_index=0x2b627, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_ : public eastl::hashtable_SP__tPoliticalIDPair_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData__eastl__allocator_eastl__use_first_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData____eastl__equal_to_SP__tPoliticalIDPair__SP__tPoliticalIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_
    {
    public:
        hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_(const eastl::hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_ *);
        hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_(unsigned int, const SP::tPoliticalIDHash *, const eastl::equal_to_SP__tPoliticalIDPair_ *, const eastl::allocator *);
        hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_(const eastl::allocator *);
        SP::tTribeRelationshipData * operator[](const SP::tPoliticalIDPair *);
        ~hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_) == 0x20, "eastl::hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_ size mismatch vs pre-release PDB");
}
