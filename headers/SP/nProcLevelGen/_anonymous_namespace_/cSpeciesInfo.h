#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c2ec, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesProfile;
}

namespace SP {
    namespace nProcLevelGen {
        namespace {
            class cSpeciesInfo
            {
            public:
                cSpeciesInfo(const SP::cSpeciesProfile *, bool8);
                const SP::cSpeciesProfile * pSpeciesProfile;  // 0x0
                bool8 bUsedFallback;  // 0x4
            };

            static_assert(sizeof(cSpeciesInfo) == 0x8, "SP::nProcLevelGen::cSpeciesInfo size mismatch vs pre-release PDB");
        }
    }
}
