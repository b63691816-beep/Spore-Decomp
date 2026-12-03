#pragma once
namespace SP { class cCachedSpatialObject; }
// Generated from App1.pdb TPI stream - type_index=0x201bd, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class IsValidCreature
    {
    public:
        bool8 operator()(const SP::cCachedSpatialObject *);
    };

    static_assert(sizeof(IsValidCreature) == 0x1, "SP::IsValidCreature size mismatch vs pre-release PDB");
}
