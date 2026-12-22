#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyHash; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace eastl { class allocator; }
namespace eastl { class equal_to_EA__ResourceMan__Key_; }
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Re_e3db4169.h"
#include "eastl/pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo_.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x417b, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ : public eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_
    {
    public:
        hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_(const eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ *);
        hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_(unsigned int, const EA::ResourceMan::KeyHash *, const eastl::equal_to_EA__ResourceMan__Key_ *, const eastl::allocator *);
        hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_(const eastl::allocator *);
        EA::ResourceMan::RecordInfo * operator[](const EA::ResourceMan::Key *);
        ~hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_) == 0x20, "eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ size mismatch vs pre-release PDB");
}
