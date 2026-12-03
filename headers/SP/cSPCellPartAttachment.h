#pragma once
#include "SP/eCellPartType.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x18611, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCellPartType;
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cSPCellPartAttachment
    {
    public:
        bool8 symmetric;  // 0x0
        SP::eCellPartType type;  // 0x4
        cSPVector3 position;  // 0x8
        cSPMatrix3 orientation;  // 0x14
        float scale;  // 0x38
        cSPCellPartAttachment(const SP::cSPCellPartAttachment *);
        cSPCellPartAttachment();
    };

    static_assert(sizeof(cSPCellPartAttachment) == 0x3c, "SP::cSPCellPartAttachment size mismatch vs pre-release PDB");
}
