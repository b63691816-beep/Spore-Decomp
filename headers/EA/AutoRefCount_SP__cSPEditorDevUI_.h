#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1edb3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorDevUI;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorDevUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorDevUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorDevUI_(SP::cSPEditorDevUI *, EA::AutoRefCount_SP__cSPEditorDevUI_::NoAddRef);
        AutoRefCount_SP__cSPEditorDevUI_(const EA::AutoRefCount_SP__cSPEditorDevUI_ *);
        AutoRefCount_SP__cSPEditorDevUI_(SP::cSPEditorDevUI *);
        AutoRefCount_SP__cSPEditorDevUI_();
        ~AutoRefCount_SP__cSPEditorDevUI_();
        EA::AutoRefCount_SP__cSPEditorDevUI_ * operator=(SP::cSPEditorDevUI *);
        SP::cSPEditorDevUI * operator*();
        SP::cSPEditorDevUI * operator->();
        operator SP::cSPEditorDevUI *();
        void Reset();
        void Attach(SP::cSPEditorDevUI *);
        SP::cSPEditorDevUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorDevUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorDevUI_) == 0x4, "EA::AutoRefCount_SP__cSPEditorDevUI_ size mismatch vs pre-release PDB");
}
