#pragma once
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_rw__graphics__CompiledState___; }
namespace eastl { class hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_; }
namespace eastl { class hash_rw__graphics__CompiledState___; }
namespace eastl { class use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int___; }
namespace rw { namespace graphics { class CompiledState; }}
#include "eastl/equal_to_rw__graphics__CompiledState___.h"
#include "eastl/hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_.h"
#include "eastl/hash_rw__graphics__CompiledState___.h"
#include "eastl/pair_rw__graphics__CompiledState___const_unsigned_int_.h"
#include "eastl/use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x342b8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int___ mExtractKey;  // 0x0
        eastl::equal_to_rw__graphics__CompiledState___ mEqual;  // 0x1
        eastl::hash_rw__graphics__CompiledState___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_rw__graphics__CompiledState___ hash_function();
        eastl::equal_to_rw__graphics__CompiledState___ equal_function();
    protected:
        hash_code_base_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int___ *, const eastl::equal_to_rw__graphics__CompiledState___ *, const eastl::hash_rw__graphics__CompiledState___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(rw::graphics::CompiledState * *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *, unsigned int);
        unsigned int bucket_index(rw::graphics::CompiledState * *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(rw::graphics::CompiledState * *, unsigned int, eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *, const eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *);
        void set_code(eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
