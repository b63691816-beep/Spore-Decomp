#pragma once
#include "EA/Trace/ReportingLocation.h"
// Generated from App1.pdb TPI stream - type_index=0x1657f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ReportingLocation;
    }
}
namespace EA {
    namespace Trace {
        class TraceHelper;
    }
}

namespace eastl {
    class pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper___
    {
    public:
        const EA::Trace::ReportingLocation first;  // 0x0
        EA::Trace::TraceHelper * second;  // 0xc
        pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper___(const EA::Trace::ReportingLocation *, EA::Trace::TraceHelper * *);
        pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper___();
    };

    static_assert(sizeof(pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper___) == 0x10, "eastl::pair_EA__Trace__ReportingLocation_const__EA__Trace__TraceHelper___ size mismatch vs pre-release PDB");
}
