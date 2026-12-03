#pragma once
// Extracted from SP/cAppModeEditorBase.h (Fix#41: nested enum needed by
// value inside cSPEditorLocalState, which itself needed extraction to break
// a circular include with EA/AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_.h).

namespace SP {
    enum cAppModeEditorBase_eEditorMode {
        kEditorModeParts = 0,
        kEditorModePaint = 1,
        kEditorModePlay = 2,
    };
}
