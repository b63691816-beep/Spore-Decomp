#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17dee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandleDeform;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorHandleDeform_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorHandleDeform * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorHandleDeform_(SP::cSPEditorHandleDeform *, EA::AutoRefCount_SP__cSPEditorHandleDeform_::NoAddRef);
        AutoRefCount_SP__cSPEditorHandleDeform_(const EA::AutoRefCount_SP__cSPEditorHandleDeform_ *);
        AutoRefCount_SP__cSPEditorHandleDeform_(SP::cSPEditorHandleDeform *);
        AutoRefCount_SP__cSPEditorHandleDeform_();
        ~AutoRefCount_SP__cSPEditorHandleDeform_();
        EA::AutoRefCount_SP__cSPEditorHandleDeform_ * operator=(SP::cSPEditorHandleDeform *);
        SP::cSPEditorHandleDeform * operator*();
        SP::cSPEditorHandleDeform * operator->();
        operator SP::cSPEditorHandleDeform *();
        void Reset();
        void Attach(SP::cSPEditorHandleDeform *);
        SP::cSPEditorHandleDeform * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorHandleDeform * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorHandleDeform_) == 0x4, "EA::AutoRefCount_SP__cSPEditorHandleDeform_ size mismatch vs pre-release PDB");
}
