#pragma once
namespace SP { class cCachedSpatialObject; }
// Generated from App1.pdb TPI stream - type_index=0x2188f, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class IsValidFruit
    {
    public:
        bool8 operator()(const SP::cCachedSpatialObject *);
    };

    static_assert(sizeof(IsValidFruit) == 0x1, "SP::IsValidFruit size mismatch vs pre-release PDB");
}
