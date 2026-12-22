#pragma once
namespace eastl { class equal_to_rw__audio__core__PlugIn___; }
namespace eastl { class hash_node_rw__audio__core__PlugIn___0_; }
namespace eastl { class hash_rw__audio__core__PlugIn___; }
#include "eastl/equal_to_rw__audio__core__PlugIn___.h"
#include "eastl/fixed_hashtable_allocator_52_8_50_4_0_1_.h"
#include "eastl/hash_node_rw__audio__core__PlugIn___0_.h"
#include "eastl/hash_rw__audio__core__PlugIn___.h"
#include "eastl/hash_set_rw__audio__core__PlugIn___eastl__hash_rw__audio__core__PlugIn____eastl__equal_to__b47c4cde.h"
// Generated from App1.pdb TPI stream - type_index=0x5a8d9, size=0x36c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_ : public eastl::hash_set_rw__audio__core__PlugIn___eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____eastl__fixed_hashtable_allocator_52_8_50_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_rw__audio__core__PlugIn___0_ * * mBucketBuffer[52];  // 0x34  (was [208] in PDB dump: dim was bytes, sizeof(eastl::hash_node_rw__audio__core__PlugIn___0_ * *)=4)
        char mNodeBuffer[616];  // 0x104
    public:
        fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_(const eastl::fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_ *);
        fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_(const eastl::hash_rw__audio__core__PlugIn___ *, const eastl::equal_to_rw__audio__core__PlugIn___ *);
        void swap(eastl::fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_) == 0x36c, "eastl::fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_ size mismatch vs pre-release PDB");
}
