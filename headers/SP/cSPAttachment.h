#pragma once
#include "SP/eAttachmentType.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x18e73, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eAttachmentType;
}
class cSPColorRGB;

namespace SP {
    class cSPAttachment
    {
    public:
        int boneIndex;  // 0x0
        SP::eAttachmentType type;  // 0x4
        SP::cResourceHandle * keyStructure;  // 0x8
        SP::cResourceHandle * keyRandomCreature;  // 0xc
        int key;  // 0x10
        cSPColorRGB color;  // 0x14
        cSPAttachment(const SP::cSPAttachment *);
        cSPAttachment();
    };

    static_assert(sizeof(cSPAttachment) == 0x20, "SP::cSPAttachment size mismatch vs pre-release PDB");
}
