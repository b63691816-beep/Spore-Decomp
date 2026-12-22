#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17c28, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandleRotationBall;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorHandleRotationBall_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorHandleRotationBall * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorHandleRotationBall_(SP::cSPEditorHandleRotationBall *, EA::AutoRefCount_SP__cSPEditorHandleRotationBall_::NoAddRef);
        AutoRefCount_SP__cSPEditorHandleRotationBall_(const EA::AutoRefCount_SP__cSPEditorHandleRotationBall_ *);
        AutoRefCount_SP__cSPEditorHandleRotationBall_(SP::cSPEditorHandleRotationBall *);
        AutoRefCount_SP__cSPEditorHandleRotationBall_();
        ~AutoRefCount_SP__cSPEditorHandleRotationBall_();
        EA::AutoRefCount_SP__cSPEditorHandleRotationBall_ * operator=(SP::cSPEditorHandleRotationBall *);
        SP::cSPEditorHandleRotationBall * operator*();
        SP::cSPEditorHandleRotationBall * operator->();
        operator SP::cSPEditorHandleRotationBall *();
        void Reset();
        void Attach(SP::cSPEditorHandleRotationBall *);
        SP::cSPEditorHandleRotationBall * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorHandleRotationBall * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorHandleRotationBall_) == 0x4, "EA::AutoRefCount_SP__cSPEditorHandleRotationBall_ size mismatch vs pre-release PDB");
}
