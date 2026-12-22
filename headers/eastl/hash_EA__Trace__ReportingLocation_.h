#pragma once
namespace EA { namespace Trace { class ReportingLocation; }}
#include "eastl/hash_char_const___.h"
#include "eastl/hash_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x49e71, size=0x2
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hash_EA__Trace__ReportingLocation_
    {
    public:
        eastl::hash_char_const___ mNameHash;  // 0x0
        eastl::hash_int_ mIntHash;  // 0x1
        unsigned int operator()(const EA::Trace::ReportingLocation *);
    };

    static_assert(sizeof(hash_EA__Trace__ReportingLocation_) == 0x2, "eastl::hash_EA__Trace__ReportingLocation_ size mismatch vs pre-release PDB");
}
