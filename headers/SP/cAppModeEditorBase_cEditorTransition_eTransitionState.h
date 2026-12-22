#pragma once
// Flattened from SP/cAppModeEditorBase/cEditorTransition/eTransitionState.h
// (wrongly-nested-namespace-instead-of-nested-class pattern: gen_headers.py
// dumped this real nested enum of cEditorTransition, itself a real nested
// class of cAppModeEditorBase, into a standalone per-type directory file as
// `namespace SP { namespace cAppModeEditorBase { namespace cEditorTransition
// { enum eTransitionState` instead of the true class-in-class-in-class
// nesting - same shape as cUnionType/cSplitManager/rw::collision cases).

namespace SP {
    enum cAppModeEditorBase_cEditorTransition_eTransitionState {
        kDone = 0,
        kWaiting = 1,
        kNotStarted = 2,
    };
}
