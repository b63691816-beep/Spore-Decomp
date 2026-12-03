#pragma once
namespace SP { class cSPSphereTree; }
// Generated from App1.pdb TPI stream - type_index=0x1632a, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SphereTreeGlobals
    {
    public:
        cSPObjectPoolT<SP::cSPSphereTree,2> mSphereTreeArray;  // 0x0
    };

    static_assert(sizeof(SphereTreeGlobals) == 0x1c, "SP::SphereTreeGlobals size mismatch vs pre-release PDB");
}
