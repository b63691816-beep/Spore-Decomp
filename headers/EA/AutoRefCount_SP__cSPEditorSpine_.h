#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ee01, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorSpine;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorSpine_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorSpine * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorSpine_(SP::cSPEditorSpine *, EA::AutoRefCount_SP__cSPEditorSpine_::NoAddRef);
        AutoRefCount_SP__cSPEditorSpine_(const EA::AutoRefCount_SP__cSPEditorSpine_ *);
        AutoRefCount_SP__cSPEditorSpine_(SP::cSPEditorSpine *);
        AutoRefCount_SP__cSPEditorSpine_();
        ~AutoRefCount_SP__cSPEditorSpine_();
        EA::AutoRefCount_SP__cSPEditorSpine_ * operator=(SP::cSPEditorSpine *);
        SP::cSPEditorSpine * operator*();
        SP::cSPEditorSpine * operator->();
        operator SP::cSPEditorSpine *();
        void Reset();
        void Attach(SP::cSPEditorSpine *);
        SP::cSPEditorSpine * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorSpine * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorSpine_) == 0x4, "EA::AutoRefCount_SP__cSPEditorSpine_ size mismatch vs pre-release PDB");
}
