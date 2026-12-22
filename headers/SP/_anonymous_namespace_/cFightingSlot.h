#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x220c4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace {
        class cFightingSlot
        {
        public:
            unsigned int reserveId;  // 0x0
            cSPVector3 position;  // 0x4
            cFightingSlot(const cFightingSlot *);
            cFightingSlot();
        };

        static_assert(sizeof(cFightingSlot) == 0x10, "SP::cFightingSlot size mismatch vs pre-release PDB");
    }
}
