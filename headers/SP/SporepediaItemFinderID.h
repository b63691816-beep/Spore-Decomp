#pragma once
namespace SP { class cTelemetryItem; }
#include "eastl/unary_function_SP__cTelemetryItem_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x23b96, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SporepediaItemFinderID : public eastl::unary_function_SP__cTelemetryItem_bool_
    {
    public:
        SporepediaItemFinderID(unsigned int);
        const unsigned int mID;  // 0x0
        bool8 operator()(const SP::cTelemetryItem *);
    };

    static_assert(sizeof(SporepediaItemFinderID) == 0x4, "SP::SporepediaItemFinderID size mismatch vs pre-release PDB");
}
