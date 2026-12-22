#pragma once
#include "EA/ResourceMan/Key.h"
namespace SP { class cTelemetryItem; }
#include "eastl/unary_function_SP__cTelemetryItem_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x23b8c, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class SporepediaItemFinderKey : public eastl::unary_function_SP__cTelemetryItem_bool_
    {
    public:
        SporepediaItemFinderKey(const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key mKey;  // 0x0
        bool8 operator()(const SP::cTelemetryItem *);
    };

    static_assert(sizeof(SporepediaItemFinderKey) == 0xc, "SP::SporepediaItemFinderKey size mismatch vs pre-release PDB");
}
