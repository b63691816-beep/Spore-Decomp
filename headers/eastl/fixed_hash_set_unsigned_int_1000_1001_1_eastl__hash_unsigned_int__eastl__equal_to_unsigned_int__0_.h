#pragma once
namespace eastl { class equal_to_unsigned_int_; }
namespace eastl { class hash_node_unsigned_int_0_; }
namespace eastl { class hash_unsigned_int_; }
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hashtable_allocator_1002_8_1000_4_0_1_.h"
#include "eastl/hash_node_unsigned_int_0_.h"
#include "eastl/hash_set_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__fixed_69e8d6b5.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xab3f, size=0x3ecc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ : public eastl::hash_set_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__fixed_hashtable_allocator_1002_8_1000_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_unsigned_int_0_ * * mBucketBuffer[1002];  // 0x34  (was [4008] in PDB dump: dim was bytes, sizeof(eastl::hash_node_unsigned_int_0_ * *)=4)
        char mNodeBuffer[12016];  // 0xfdc
    public:
        fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const eastl::hash_unsigned_int_ *, const eastl::equal_to_unsigned_int_ *);
        void swap(eastl::fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_) == 0x3ecc, "eastl::fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ size mismatch vs pre-release PDB");
}
