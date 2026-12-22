#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17a56, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorSkinPart;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorSkinPart_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorSkinPart * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorSkinPart_(SP::cSPEditorSkinPart *, EA::AutoRefCount_SP__cSPEditorSkinPart_::NoAddRef);
        AutoRefCount_SP__cSPEditorSkinPart_(const EA::AutoRefCount_SP__cSPEditorSkinPart_ *);
        AutoRefCount_SP__cSPEditorSkinPart_(SP::cSPEditorSkinPart *);
        AutoRefCount_SP__cSPEditorSkinPart_();
        ~AutoRefCount_SP__cSPEditorSkinPart_();
        EA::AutoRefCount_SP__cSPEditorSkinPart_ * operator=(SP::cSPEditorSkinPart *);
        SP::cSPEditorSkinPart * operator*();
        SP::cSPEditorSkinPart * operator->();
        operator SP::cSPEditorSkinPart *();
        void Reset();
        void Attach(SP::cSPEditorSkinPart *);
        SP::cSPEditorSkinPart * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorSkinPart * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorSkinPart_) == 0x4, "EA::AutoRefCount_SP__cSPEditorSkinPart_ size mismatch vs pre-release PDB");
}
