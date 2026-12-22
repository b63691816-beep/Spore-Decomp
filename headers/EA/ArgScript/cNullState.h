#pragma once
#include "EA/ArgScript/cState.h"
// Generated from App1.pdb TPI stream - type_index=0x2f7f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cNullState : public EA::ArgScript::cState
        {
        public:
        enum __unnamed {
                kStateID = 0,
            };
            cNullState();
        };

        static_assert(sizeof(cNullState) == 0x4, "EA::ArgScript::cNullState size mismatch vs pre-release PDB");
    }
}
