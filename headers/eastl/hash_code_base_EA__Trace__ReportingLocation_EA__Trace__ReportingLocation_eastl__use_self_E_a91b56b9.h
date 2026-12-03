#pragma once
#include "eastl/mod_range_hashing.h"
namespace EA { namespace Trace { class ReportingLocation; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__Trace__ReportingLocation_; }
namespace eastl { class hash_EA__Trace__ReportingLocation_; }
namespace eastl { class hash_node_EA__Trace__ReportingLocation_0_; }
namespace eastl { class use_self_EA__Trace__ReportingLocation_; }
#include "eastl/equal_to_EA__Trace__ReportingLocation_.h"
#include "eastl/hash_EA__Trace__ReportingLocation_.h"
#include "eastl/hash_node_EA__Trace__ReportingLocation_0_.h"
#include "eastl/use_self_EA__Trace__ReportingLocation_.h"
// Generated from App1.pdb TPI stream - type_index=0x49f5c, size=0x5
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__Trace__ReportingLocation_EA__Trace__ReportingLocation_eastl__use_self_EA__Trace__ReportingLocation__eastl__equal_to_EA__Trace__ReportingLocation__eastl__hash_EA__Trace__ReportingLocation__eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_self_EA__Trace__ReportingLocation_ mExtractKey;  // 0x0
        eastl::equal_to_EA__Trace__ReportingLocation_ mEqual;  // 0x1
        eastl::hash_EA__Trace__ReportingLocation_ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x4
    public:
        eastl::hash_EA__Trace__ReportingLocation_ hash_function();
        eastl::equal_to_EA__Trace__ReportingLocation_ equal_function();
    protected:
        hash_code_base_EA__Trace__ReportingLocation_EA__Trace__ReportingLocation_eastl__use_self_EA__Trace__ReportingLocation__eastl__equal_to_EA__Trace__ReportingLocation__eastl__hash_EA__Trace__ReportingLocation__eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_self_EA__Trace__ReportingLocation_ *, const eastl::equal_to_EA__Trace__ReportingLocation_ *, const eastl::hash_EA__Trace__ReportingLocation_ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::Trace::ReportingLocation *);
        unsigned int bucket_index(const eastl::hash_node_EA__Trace__ReportingLocation_0_ *, unsigned int);
        unsigned int bucket_index(const EA::Trace::ReportingLocation *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::Trace::ReportingLocation *, unsigned int, eastl::hash_node_EA__Trace__ReportingLocation_0_ *);
        void copy_code(eastl::hash_node_EA__Trace__ReportingLocation_0_ *, const eastl::hash_node_EA__Trace__ReportingLocation_0_ *);
        void set_code(eastl::hash_node_EA__Trace__ReportingLocation_0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__Trace__ReportingLocation_EA__Trace__ReportingLocation_eastl__use_self_EA__Trace__ReportingLocation__eastl__equal_to_EA__Trace__ReportingLocation__eastl__hash_EA__Trace__ReportingLocation__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__Trace__ReportingLocation_EA__Trace__ReportingLocation_eastl__use_self_EA__Trace__ReportingLocation__eastl__equal_to_EA__Trace__ReportingLocation__eastl__hash_EA__Trace__ReportingLocation__eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x5, "eastl::hash_code_base_EA__Trace__ReportingLocation_EA__Trace__ReportingLocation_eastl__use_self_EA__Trace__ReportingLocation__eastl__equal_to_EA__Trace__ReportingLocation__eastl__hash_EA__Trace__ReportingLocation__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
