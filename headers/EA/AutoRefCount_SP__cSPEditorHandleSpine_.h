#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3775e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandleSpine;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorHandleSpine_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorHandleSpine * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorHandleSpine_(SP::cSPEditorHandleSpine *, EA::AutoRefCount_SP__cSPEditorHandleSpine_::NoAddRef);
        AutoRefCount_SP__cSPEditorHandleSpine_(const EA::AutoRefCount_SP__cSPEditorHandleSpine_ *);
        AutoRefCount_SP__cSPEditorHandleSpine_(SP::cSPEditorHandleSpine *);
        AutoRefCount_SP__cSPEditorHandleSpine_();
        ~AutoRefCount_SP__cSPEditorHandleSpine_();
        EA::AutoRefCount_SP__cSPEditorHandleSpine_ * operator=(SP::cSPEditorHandleSpine *);
        SP::cSPEditorHandleSpine * operator*();
        SP::cSPEditorHandleSpine * operator->();
        operator SP::cSPEditorHandleSpine *();
        void Reset();
        void Attach(SP::cSPEditorHandleSpine *);
        SP::cSPEditorHandleSpine * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorHandleSpine * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorHandleSpine_) == 0x4, "EA::AutoRefCount_SP__cSPEditorHandleSpine_ size mismatch vs pre-release PDB");
}
