#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3897f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace BuildOTDBQuery {
        namespace __l2 {
            class cQueryData
            {
            public:
                unsigned int param;  // 0x0
                const cSPVector3 * pRange;  // 0x4
                float avatarProfileStat;  // 0x8
            };

            static_assert(sizeof(cQueryData) == 0xc, "SP::BuildOTDBQuery::__l2::cQueryData size mismatch vs pre-release PDB");
        }
    }
}
