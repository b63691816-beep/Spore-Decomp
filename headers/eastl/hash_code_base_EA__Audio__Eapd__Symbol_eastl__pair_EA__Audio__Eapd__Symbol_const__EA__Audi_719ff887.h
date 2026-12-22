#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "eastl/mod_range_hashing.h"
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__Audio__Eapd__Symbol_; }
namespace eastl { class hash_EA__Audio__Eapd__Symbol_; }
namespace eastl { class hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____0_; }
namespace eastl { class use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_____; }
#include "EA/Audio/Eapd/intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_.h"
#include "eastl/equal_to_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__A_81f267c9.h"
#include "eastl/pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__Insta_149233a3.h"
#include "eastl/use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__A_9ccbd4ec.h"
// Generated from App1.pdb TPI stream - type_index=0x5d12c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_____ mExtractKey;  // 0x0
        eastl::equal_to_EA__Audio__Eapd__Symbol_ mEqual;  // 0x1
        eastl::hash_EA__Audio__Eapd__Symbol_ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_EA__Audio__Eapd__Symbol_ hash_function();
        eastl::equal_to_EA__Audio__Eapd__Symbol_ equal_function();
    protected:
        hash_code_base_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_____ *, const eastl::equal_to_EA__Audio__Eapd__Symbol_ *, const eastl::hash_EA__Audio__Eapd__Symbol_ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::Audio::Eapd::Symbol *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____0_ *, unsigned int);
        unsigned int bucket_index(const EA::Audio::Eapd::Symbol *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::Audio::Eapd::Symbol *, unsigned int, eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____0_ *, const eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____0_ *);
        void set_code(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode____eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
