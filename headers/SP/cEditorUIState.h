#pragma once
#include "SP/eBlockUIState.h"
// Generated from App1.pdb TPI stream - type_index=0x17a0b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eBlockUIState;
}

namespace SP {
    class cEditorUIState
    {
    public:
        bool8 mIsRollover;  // 0x0
        bool8 mIsSelected;  // 0x1
        SP::eBlockUIState mUIState;  // 0x4
        cEditorUIState();
        int operator==(const SP::cEditorUIState *);
        int operator!=(const SP::cEditorUIState *);
    };

    static_assert(sizeof(cEditorUIState) == 0x8, "SP::cEditorUIState size mismatch vs pre-release PDB");
}
