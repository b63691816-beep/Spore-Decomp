#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17c86, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorBlock_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorBlock * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorBlock_(SP::cSPEditorBlock *, EA::AutoRefCount_SP__cSPEditorBlock_::NoAddRef);
        AutoRefCount_SP__cSPEditorBlock_(const EA::AutoRefCount_SP__cSPEditorBlock_ *);
        AutoRefCount_SP__cSPEditorBlock_(SP::cSPEditorBlock *);
        AutoRefCount_SP__cSPEditorBlock_();
        ~AutoRefCount_SP__cSPEditorBlock_();
        EA::AutoRefCount_SP__cSPEditorBlock_ * operator=(SP::cSPEditorBlock *);
        SP::cSPEditorBlock * operator*();
        SP::cSPEditorBlock * operator->();
        operator SP::cSPEditorBlock *();
        void Reset();
        void Attach(SP::cSPEditorBlock *);
        SP::cSPEditorBlock * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorBlock * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorBlock_) == 0x4, "EA::AutoRefCount_SP__cSPEditorBlock_ size mismatch vs pre-release PDB");
}
