#pragma once
#include "SP/Thumbnail/cImportExport_AssetGUID.h"
#include "SP/Thumbnail/cImportExport_AssetGUIDHash.h"
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__Thumbnail__cImportExport__AssetGUID_; }
namespace eastl { class hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_; }
namespace eastl { class use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key___; }
#include "eastl/equal_to_SP__Thumbnail__cImportExport__AssetGUID_.h"
#include "eastl/hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_.h"
#include "eastl/pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_.h"
#include "eastl/use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key___.h"
// Generated from App1.pdb TPI stream - type_index=0xfbc2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key___ mExtractKey;  // 0x0
        eastl::equal_to_SP__Thumbnail__cImportExport__AssetGUID_ mEqual;  // 0x1
        SP::Thumbnail::cImportExport_AssetGUIDHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        SP::Thumbnail::cImportExport_AssetGUIDHash hash_function();
        eastl::equal_to_SP__Thumbnail__cImportExport__AssetGUID_ equal_function();
    protected:
        hash_code_base_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key___ *, const eastl::equal_to_SP__Thumbnail__cImportExport__AssetGUID_ *, const SP::Thumbnail::cImportExport_AssetGUIDHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const SP::Thumbnail::cImportExport_AssetGUID *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *, unsigned int);
        unsigned int bucket_index(const SP::Thumbnail::cImportExport_AssetGUID *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const SP::Thumbnail::cImportExport_AssetGUID *, unsigned int, eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *, const eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *);
        void set_code(eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
