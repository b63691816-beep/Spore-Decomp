#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x38988, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace BuildParameters {
        namespace __l12 {
            class cArchetypeConstraint
            {
            public:
                unsigned int paramID;  // 0x0
                const cSPVector3 * pConstraint;  // 0x4
            };

            static_assert(sizeof(cArchetypeConstraint) == 0x8, "SP::BuildParameters::__l12::cArchetypeConstraint size mismatch vs pre-release PDB");
        }
    }
}
