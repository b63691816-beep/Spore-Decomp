#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x11ce1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cEditorModelTool
    {
    public:
        unsigned int mToolID;  // 0x0
        cSPVector3 mFirePosition;  // 0x4
        cEditorModelTool(const SP::cEditorModelTool *);
        cEditorModelTool(unsigned int, cSPVector3);
        cEditorModelTool();
    };

    static_assert(sizeof(cEditorModelTool) == 0x10, "SP::cEditorModelTool size mismatch vs pre-release PDB");
}
