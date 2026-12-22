#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e346, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorResourceStream;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorResourceStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorResourceStream * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorResourceStream_(SP::cSPEditorResourceStream *, EA::AutoRefCount_SP__cSPEditorResourceStream_::NoAddRef);
        AutoRefCount_SP__cSPEditorResourceStream_(const EA::AutoRefCount_SP__cSPEditorResourceStream_ *);
        AutoRefCount_SP__cSPEditorResourceStream_(SP::cSPEditorResourceStream *);
        AutoRefCount_SP__cSPEditorResourceStream_();
        ~AutoRefCount_SP__cSPEditorResourceStream_();
        EA::AutoRefCount_SP__cSPEditorResourceStream_ * operator=(SP::cSPEditorResourceStream *);
        SP::cSPEditorResourceStream * operator*();
        SP::cSPEditorResourceStream * operator->();
        operator SP::cSPEditorResourceStream *();
        void Reset();
        void Attach(SP::cSPEditorResourceStream *);
        SP::cSPEditorResourceStream * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorResourceStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorResourceStream_) == 0x4, "EA::AutoRefCount_SP__cSPEditorResourceStream_ size mismatch vs pre-release PDB");
}
