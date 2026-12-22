#pragma once
namespace SP { class cGameplayMarker; }
// Generated from App1.pdb TPI stream - type_index=0x2c12d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cRemoveOffContinentStartingPoints
        {
        public:
            unsigned int mContinentId;  // 0x0
            cRemoveOffContinentStartingPoints(unsigned int);
            bool8 operator()(const SP::cGameplayMarker *);
        };

        static_assert(sizeof(cRemoveOffContinentStartingPoints) == 0x4, "SP::nProcLevelGen::cRemoveOffContinentStartingPoints size mismatch vs pre-release PDB");
    }
}
