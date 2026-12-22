#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyHash; }}
namespace EA { namespace ResourceMan { class PFRecordInfo; }}
namespace eastl { class equal_to_EA__ResourceMan__Key_; }
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__PF_190bf938.h"
#include "eastl/pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x43e2, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_ : public eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_
    {
    public:
        hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_(const eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_ *);
        hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_(unsigned int, const EA::ResourceMan::KeyHash *, const eastl::equal_to_EA__ResourceMan__Key_ *, const EA::Allocator::EASTLCoreAllocator *);
        hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_(const EA::Allocator::EASTLCoreAllocator *);
        EA::ResourceMan::PFRecordInfo * operator[](const EA::ResourceMan::Key *);
        ~hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_) == 0x28, "eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_ size mismatch vs pre-release PDB");
}
