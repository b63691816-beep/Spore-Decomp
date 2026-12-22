#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/Typesetter.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/UTFWinControls/ConsoleWindow_StringHash.h"
#include "EA/UTFWinControls/ConsoleWindow_StringCmp.h"
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_eastl__pair_char_const___const_unsigned_int__0_; }
namespace eastl { class use_first_eastl__pair_char_const___const_unsigned_int___; }
#include "eastl/hash_node_eastl__pair_char_const___const_unsigned_int__0_.h"
#include "eastl/pair_char_const___const_unsigned_int_.h"
#include "eastl/use_first_eastl__pair_char_const___const_unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x17078, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_char_const___eastl__pair_char_const___const_unsigned_int__eastl__use_first_eastl__pair_char_const___const_unsigned_int____EA__UTFWinControls__ConsoleWindow__StringCmp_EA__UTFWinControls__ConsoleWindow__StringHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_char_const___const_unsigned_int___ mExtractKey;  // 0x0
        EA::UTFWinControls::ConsoleWindow_StringCmp mEqual;  // 0x1
        EA::UTFWinControls::ConsoleWindow_StringHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        EA::UTFWinControls::ConsoleWindow_StringHash hash_function();
        EA::UTFWinControls::ConsoleWindow_StringCmp equal_function();
    protected:
        hash_code_base_char_const___eastl__pair_char_const___const_unsigned_int__eastl__use_first_eastl__pair_char_const___const_unsigned_int____EA__UTFWinControls__ConsoleWindow__StringCmp_EA__UTFWinControls__ConsoleWindow__StringHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_char_const___const_unsigned_int___ *, const EA::UTFWinControls::ConsoleWindow_StringCmp *, const EA::UTFWinControls::ConsoleWindow_StringHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const char * *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_char_const___const_unsigned_int__0_ *, unsigned int);
        unsigned int bucket_index(const char * *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const char * *, unsigned int, eastl::hash_node_eastl__pair_char_const___const_unsigned_int__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_char_const___const_unsigned_int__0_ *, const eastl::hash_node_eastl__pair_char_const___const_unsigned_int__0_ *);
        void set_code(eastl::hash_node_eastl__pair_char_const___const_unsigned_int__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_char_const___eastl__pair_char_const___const_unsigned_int__eastl__use_first_eastl__pair_char_const___const_unsigned_int____EA__UTFWinControls__ConsoleWindow__StringCmp_EA__UTFWinControls__ConsoleWindow__StringHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_char_const___eastl__pair_char_const___const_unsigned_int__eastl__use_first_eastl__pair_char_const___const_unsigned_int____EA__UTFWinControls__ConsoleWindow__StringCmp_EA__UTFWinControls__ConsoleWindow__StringHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_char_const___eastl__pair_char_const___const_unsigned_int__eastl__use_first_eastl__pair_char_const___const_unsigned_int____EA__UTFWinControls__ConsoleWindow__StringCmp_EA__UTFWinControls__ConsoleWindow__StringHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
