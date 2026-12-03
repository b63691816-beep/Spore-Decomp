#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1963, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSinCosTable
        {
        public:
        enum __unnamed {
                kSize = 16,
            };
            float mTable[32];  // 0x0  (was [128] in PDB dump: dim was bytes, sizeof(float)=4)
            cSinCosTable();
        };

        static_assert(sizeof(cSinCosTable) == 0x80, "EA::Swarm::cSinCosTable size mismatch vs pre-release PDB");
    }
}
