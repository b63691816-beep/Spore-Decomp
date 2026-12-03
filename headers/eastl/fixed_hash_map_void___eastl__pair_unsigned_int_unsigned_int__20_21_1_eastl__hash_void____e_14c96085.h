#pragma once
namespace eastl { class equal_to_void___; }
namespace eastl { class hash_node_eastl__pair_void___const_eastl__pair_unsigned_int_unsigned_int____0_; }
namespace eastl { class hash_void___; }
#include "eastl/equal_to_void___.h"
#include "eastl/fixed_hashtable_allocator_22_16_20_4_0_1_.h"
#include "eastl/hash_map_void___eastl__pair_unsigned_int_unsigned_int__eastl__hash_void____eastl__equal_to_bbed9d72.h"
#include "eastl/hash_node_eastl__pair_void___const_eastl__pair_unsigned_int_unsigned_int____0_.h"
#include "eastl/hash_void___.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/pair_void___const_eastl__pair_unsigned_int_unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0xbd80, size=0x234
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_ : public eastl::hash_map_void___eastl__pair_unsigned_int_unsigned_int__eastl__hash_void____eastl__equal_to_void____eastl__fixed_hashtable_allocator_22_16_20_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_void___const_eastl__pair_unsigned_int_unsigned_int____0_ * * mBucketBuffer[22];  // 0x34  (was [88] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_void___const_eastl__pair_unsigned_int_unsigned_int____0_ * *)=4)
        char mNodeBuffer[424];  // 0x8c
    public:
        fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_(const eastl::fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_ *);
        fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_(const eastl::hash_void___ *, const eastl::equal_to_void___ *);
        void swap(eastl::fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_) == 0x234, "eastl::fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_ size mismatch vs pre-release PDB");
}
