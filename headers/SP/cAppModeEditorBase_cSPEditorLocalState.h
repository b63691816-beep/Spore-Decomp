#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/RefCountVTemplate_int_.h"
#include "SP/cAppModeEditorBase_eEditorMode.h"
// Extracted from SP/cAppModeEditorBase.h (Fix#41: EA/AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_.h
// needed this by-pointer, but redundantly #included the full owner header,
// creating a cycle since the owner needs the AutoRefCount type by value
// in its own mUndoLocalStateList vector member).

namespace SP {
    class cAppModeEditorBase_cSPEditorLocalState : public EA::RefCountVTemplate_int_
    {
    public:
        int mBudget;  // 0x8
        SP::cAppModeEditorBase_eEditorMode mState;  // 0xc
        unsigned int mThemeID;  // 0x10
        bool8 mIsPainted;  // 0x14
        bool8 mIsModelDirty;  // 0x15
        EA::ResourceMan::Key mPaintLikeThisKey;  // 0x18
        unsigned int mPaintLikeThisGroupId;  // 0x24
        unsigned int mPaintLikeThisItemId;  // 0x28
        virtual int AddRef();
        virtual int Release();
        cAppModeEditorBase_cSPEditorLocalState(const SP::cAppModeEditorBase_cSPEditorLocalState *);
        cAppModeEditorBase_cSPEditorLocalState();
        virtual ~cAppModeEditorBase_cSPEditorLocalState();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
