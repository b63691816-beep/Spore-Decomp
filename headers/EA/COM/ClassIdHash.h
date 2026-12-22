#pragma once
#include "EA/COM/ClassId.h"
// Generated from App1.pdb TPI stream - type_index=0x2baa, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class ClassIdHash
        {
        public:
            unsigned int operator()(EA::COM::ClassId);
        };

        static_assert(sizeof(ClassIdHash) == 0x1, "EA::COM::ClassIdHash size mismatch vs pre-release PDB");
    }
}
