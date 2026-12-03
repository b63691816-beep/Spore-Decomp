#pragma once
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x193f2, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;

namespace SP {
    class cAttachment
    {
    public:
        unsigned int id;  // 0x0
        unsigned int idParent;  // 0x4
        unsigned int idChild;  // 0x8
        cSPTransform transform;  // 0xc
        bool8 permanent;  // 0x44
        cAttachment(const SP::cAttachment *);
        cAttachment();
    };

    static_assert(sizeof(cAttachment) == 0x48, "SP::cAttachment size mismatch vs pre-release PDB");
}
