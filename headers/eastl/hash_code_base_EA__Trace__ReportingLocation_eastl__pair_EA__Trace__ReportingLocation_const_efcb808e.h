#pragma once
#include "EA/Trace/TempTraceHelperMap_ReportingLocationHash.h"
#include "eastl/mod_range_hashing.h"
namespace EA { namespace Trace { class ReportingLocation; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____0_; }
namespace eastl { class use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper_____; }
#include "eastl/hash_node_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____0_.h"
#include "eastl/pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper___.h"
#include "eastl/use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper_____.h"
// Generated from App1.pdb TPI stream - type_index=0x1732a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__Trace__ReportingLocation_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____eastl__use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper______EA__Trace__TempTraceHelperMap__ReportingLocationHash_EA__Trace__TempTraceHelperMap__ReportingLocationHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper_____ mExtractKey;  // 0x0
        EA::Trace::TempTraceHelperMap_ReportingLocationHash mEqual;  // 0x1
        EA::Trace::TempTraceHelperMap_ReportingLocationHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        EA::Trace::TempTraceHelperMap_ReportingLocationHash hash_function();
        EA::Trace::TempTraceHelperMap_ReportingLocationHash equal_function();
    protected:
        hash_code_base_EA__Trace__ReportingLocation_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____eastl__use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper______EA__Trace__TempTraceHelperMap__ReportingLocationHash_EA__Trace__TempTraceHelperMap__ReportingLocationHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper_____ *, const EA::Trace::TempTraceHelperMap_ReportingLocationHash *, const EA::Trace::TempTraceHelperMap_ReportingLocationHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::Trace::ReportingLocation *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____0_ *, unsigned int);
        unsigned int bucket_index(const EA::Trace::ReportingLocation *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::Trace::ReportingLocation *, unsigned int, eastl::hash_node_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____0_ *, const eastl::hash_node_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____0_ *);
        void set_code(eastl::hash_node_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__Trace__ReportingLocation_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____eastl__use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper______EA__Trace__TempTraceHelperMap__ReportingLocationHash_EA__Trace__TempTraceHelperMap__ReportingLocationHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__Trace__ReportingLocation_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____eastl__use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper______EA__Trace__TempTraceHelperMap__ReportingLocationHash_EA__Trace__TempTraceHelperMap__ReportingLocationHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__Trace__ReportingLocation_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper____eastl__use_first_eastl__pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper______EA__Trace__TempTraceHelperMap__ReportingLocationHash_EA__Trace__TempTraceHelperMap__ReportingLocationHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
