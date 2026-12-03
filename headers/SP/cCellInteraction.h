#pragma once
#include "cSPQuaternion.h"
#include "SP/eInteractionType.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x192fd, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eInteractionType;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cCellInteraction
    {
    public:
        unsigned int id;  // 0x0
        bool8 (__near_c *contact)(SP::cCellInteraction *, float);  // 0x4
        bool8 contactFired;  // 0x8
        float timers[4];  // 0xc  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float endTimer;  // 0x1c
        float durationTotal;  // 0x20
        SP::eInteractionType type;  // 0x24
        unsigned int idCell1;  // 0x28
        unsigned int idCell2;  // 0x2c
        int cell1Part;  // 0x30
        int cell2Part;  // 0x34
        int param1;  // 0x38
        int param2;  // 0x3c
        float fparam1;  // 0x40
        float fparam2;  // 0x44
        cSPVector3 vparam1;  // 0x48
        cSPVector3 vparam2;  // 0x54
        cSPQuaternion qparam1;  // 0x60
        void * pparam1;  // 0x70
        bool8 bparam1;  // 0x74
        unsigned int uparam1;  // 0x78
        cCellInteraction(const SP::cCellInteraction *);
        cCellInteraction();
    };

    static_assert(sizeof(cCellInteraction) == 0x7c, "SP::cCellInteraction size mismatch vs pre-release PDB");
}
