#pragma once
#include "EA/ResourceMan/KeyHash.h"
#include "eastl/mod_range_hashing.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__ResourceMan__Key_; }
namespace eastl { class hash_node_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____0_; }
namespace eastl { class use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable_____; }
#include "EA/AutoRefCount_EA__Audio__ResourceBinaryCacheable_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_node_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBina_2fbc91c6.h"
#include "eastl/pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBina_2e163f8c.h"
// Generated from App1.pdb TPI stream - type_index=0xb06f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyHash;
    }
}
namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable_____ mExtractKey;  // 0x0
        eastl::equal_to_EA__ResourceMan__Key_ mEqual;  // 0x1
        EA::ResourceMan::KeyHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        EA::ResourceMan::KeyHash hash_function();
        eastl::equal_to_EA__ResourceMan__Key_ equal_function();
    protected:
        hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable_____ *, const eastl::equal_to_EA__ResourceMan__Key_ *, const EA::ResourceMan::KeyHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::ResourceMan::Key *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____0_ *, unsigned int);
        unsigned int bucket_index(const EA::ResourceMan::Key *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::ResourceMan::Key *, unsigned int, eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____0_ *, const eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____0_ *);
        void set_code(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
