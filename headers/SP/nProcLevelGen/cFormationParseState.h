#pragma once
#include "EA/ArgScript/cState.h"
// Generated from App1.pdb TPI stream - type_index=0x2c552, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationParseState : public EA::ArgScript::cState
        {
        public:
            static const unsigned int kStateID;  // static const/member (value not captured)
            cFormationParseState();
        };

        static_assert(sizeof(cFormationParseState) == 0x4, "SP::nProcLevelGen::cFormationParseState size mismatch vs pre-release PDB");
    }
}
