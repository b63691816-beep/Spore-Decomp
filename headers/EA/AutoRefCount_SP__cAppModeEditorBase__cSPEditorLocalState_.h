#pragma once
#include "cSPColorRGBA.h"
#include "SP/cAppModeEditorBase_cSPEditorLocalState.h"
// Generated from App1.pdb TPI stream - type_index=0x1ee7a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAppModeEditorBase_cSPEditorLocalState * mpObject;  // 0x0
        AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_(SP::cAppModeEditorBase_cSPEditorLocalState *, EA::AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_::NoAddRef);
        AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_(const EA::AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_ *);
        AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_(SP::cAppModeEditorBase_cSPEditorLocalState *);
        AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_();
        ~AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_();
        EA::AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_ * operator=(SP::cAppModeEditorBase_cSPEditorLocalState *);
        SP::cAppModeEditorBase_cSPEditorLocalState * operator*();
        SP::cAppModeEditorBase_cSPEditorLocalState * operator->();
        operator SP::cAppModeEditorBase_cSPEditorLocalState *();
        void Reset();
        void Attach(SP::cAppModeEditorBase_cSPEditorLocalState *);
        SP::cAppModeEditorBase_cSPEditorLocalState * Detach();
        void * * AsPPVoidParam();
        SP::cAppModeEditorBase_cSPEditorLocalState * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_) == 0x4, "EA::AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_ size mismatch vs pre-release PDB");
}
