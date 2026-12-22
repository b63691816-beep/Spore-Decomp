#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17c0f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandleRotationRing;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorHandleRotationRing_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorHandleRotationRing * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorHandleRotationRing_(SP::cSPEditorHandleRotationRing *, EA::AutoRefCount_SP__cSPEditorHandleRotationRing_::NoAddRef);
        AutoRefCount_SP__cSPEditorHandleRotationRing_(const EA::AutoRefCount_SP__cSPEditorHandleRotationRing_ *);
        AutoRefCount_SP__cSPEditorHandleRotationRing_(SP::cSPEditorHandleRotationRing *);
        AutoRefCount_SP__cSPEditorHandleRotationRing_();
        ~AutoRefCount_SP__cSPEditorHandleRotationRing_();
        EA::AutoRefCount_SP__cSPEditorHandleRotationRing_ * operator=(SP::cSPEditorHandleRotationRing *);
        SP::cSPEditorHandleRotationRing * operator*();
        SP::cSPEditorHandleRotationRing * operator->();
        operator SP::cSPEditorHandleRotationRing *();
        void Reset();
        void Attach(SP::cSPEditorHandleRotationRing *);
        SP::cSPEditorHandleRotationRing * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorHandleRotationRing * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorHandleRotationRing_) == 0x4, "EA::AutoRefCount_SP__cSPEditorHandleRotationRing_ size mismatch vs pre-release PDB");
}
