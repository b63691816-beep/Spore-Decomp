#pragma once
#include "EA/COM/InterfaceId.h"
// Generated from App1.pdb TPI stream - type_index=0x2b53, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class InterfaceIdHash
        {
        public:
            unsigned int operator()(EA::COM::InterfaceId);
        };

        static_assert(sizeof(InterfaceIdHash) == 0x1, "EA::COM::InterfaceIdHash size mismatch vs pre-release PDB");
    }
}
