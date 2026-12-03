#pragma once
#include "cSPVector3.h"
#include "cSPMatrix3.h"
#include "SP/_anonymous_namespace_/cFightingSlot.h"
// Generated from App1.pdb TPI stream - type_index=0x220bb, size=0x138
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cFightingSlot;
    }
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    namespace {
        class cTribeFightSlots
        {
        public:
            SP::cFightingSlot slotPositions[16];  // 0x0  (was [256] in PDB dump: dim was bytes, sizeof(cFightingSlot)=16)
            unsigned int numSlots;  // 0x100
            int id;  // 0x104
            cSPVector3 center;  // 0x108
            cSPMatrix3 matrix;  // 0x114
            cTribeFightSlots(const cTribeFightSlots *);
            cTribeFightSlots();
        };

        static_assert(sizeof(cTribeFightSlots) == 0x138, "SP::cTribeFightSlots size mismatch vs pre-release PDB");
    }
}
