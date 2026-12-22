#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1256e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class CompiledState;
    }
}

namespace SP {
    class cMaterial
    {
    public:
        enum __unnamed {
            kMaxPasses = 4,
        };
        unsigned char mNumPasses;  // 0x0
        rw::graphics::CompiledState * mStates[4];  // 0x4  (was [16] in PDB dump: dim was bytes, sizeof(rw::graphics::CompiledState *)=4)
    };

    static_assert(sizeof(cMaterial) == 0x14, "SP::cMaterial size mismatch vs pre-release PDB");
}
