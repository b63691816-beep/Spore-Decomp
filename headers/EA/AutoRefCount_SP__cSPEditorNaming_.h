#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13bb6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorNaming;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorNaming_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorNaming * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorNaming_(SP::cSPEditorNaming *, EA::AutoRefCount_SP__cSPEditorNaming_::NoAddRef);
        AutoRefCount_SP__cSPEditorNaming_(const EA::AutoRefCount_SP__cSPEditorNaming_ *);
        AutoRefCount_SP__cSPEditorNaming_(SP::cSPEditorNaming *);
        AutoRefCount_SP__cSPEditorNaming_();
        ~AutoRefCount_SP__cSPEditorNaming_();
        EA::AutoRefCount_SP__cSPEditorNaming_ * operator=(SP::cSPEditorNaming *);
        SP::cSPEditorNaming * operator*();
        SP::cSPEditorNaming * operator->();
        operator SP::cSPEditorNaming *();
        void Reset();
        void Attach(SP::cSPEditorNaming *);
        SP::cSPEditorNaming * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorNaming * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorNaming_) == 0x4, "EA::AutoRefCount_SP__cSPEditorNaming_ size mismatch vs pre-release PDB");
}
