#pragma once
#include "EA/Trace/ReportingLocation.h"
// Generated from App1.pdb TPI stream - type_index=0x49ef1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ReportingLocation;
    }
}

namespace eastl {
    class hash_node_EA__Trace__ReportingLocation_0_
    {
    public:
        EA::Trace::ReportingLocation mValue;  // 0x0
        eastl::hash_node_EA__Trace__ReportingLocation_0_ * mpNext;  // 0xc
        hash_node_EA__Trace__ReportingLocation_0_();
    };

    static_assert(sizeof(hash_node_EA__Trace__ReportingLocation_0_) == 0x10, "eastl::hash_node_EA__Trace__ReportingLocation_0_ size mismatch vs pre-release PDB");
}
