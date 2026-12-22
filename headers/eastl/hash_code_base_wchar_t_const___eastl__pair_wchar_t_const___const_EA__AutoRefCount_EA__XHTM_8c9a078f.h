#pragma once
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_; }
namespace eastl { class hash_wchar_t_const___; }
namespace eastl { class str_equal_to_wchar_t_const___; }
namespace eastl { class use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler_____; }
#include "EA/AutoRefCount_EA__XHTML__Resource__IProtocolHandler_.h"
#include "eastl/hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtoco_cdb08e75.h"
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
#include "eastl/use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtoco_9a3dfc8e.h"
// Generated from App1.pdb TPI stream - type_index=0x3cf1d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler_____ mExtractKey;  // 0x0
        eastl::str_equal_to_wchar_t_const___ mEqual;  // 0x1
        eastl::hash_wchar_t_const___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_wchar_t_const___ hash_function();
        eastl::str_equal_to_wchar_t_const___ equal_function();
    protected:
        hash_code_base_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler_____ *, const eastl::str_equal_to_wchar_t_const___ *, const eastl::hash_wchar_t_const___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const wchar_t * *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *, unsigned int);
        unsigned int bucket_index(const wchar_t * *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const wchar_t * *, unsigned int, eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *, const eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *);
        void set_code(eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
