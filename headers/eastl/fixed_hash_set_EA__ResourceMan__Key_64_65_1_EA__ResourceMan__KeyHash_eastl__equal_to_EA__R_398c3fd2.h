#pragma once
namespace EA { namespace ResourceMan { class KeyHash; }}
namespace eastl { class equal_to_EA__ResourceMan__Key_; }
namespace eastl { class hash_node_EA__ResourceMan__Key_0_; }
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/fixed_hashtable_allocator_66_16_64_4_0_1_.h"
#include "eastl/hash_node_EA__ResourceMan__Key_0_.h"
#include "eastl/hash_set_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Ke_a541bb59.h"
// Generated from App1.pdb TPI stream - type_index=0x1757e, size=0x654
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_ : public eastl::hash_set_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__fixed_hashtable_allocator_66_16_64_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_EA__ResourceMan__Key_0_ * * mBucketBuffer[66];  // 0x34  (was [264] in PDB dump: dim was bytes, sizeof(eastl::hash_node_EA__ResourceMan__Key_0_ * *)=4)
        char mNodeBuffer[1304];  // 0x13c
    public:
        fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_(const eastl::fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_ *);
        fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_(const EA::ResourceMan::KeyHash *, const eastl::equal_to_EA__ResourceMan__Key_ *);
        void swap(eastl::fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_) == 0x654, "eastl::fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_ size mismatch vs pre-release PDB");
}
