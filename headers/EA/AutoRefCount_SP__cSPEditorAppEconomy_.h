#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f072, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAppEconomy;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorAppEconomy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorAppEconomy * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorAppEconomy_(SP::cSPEditorAppEconomy *, EA::AutoRefCount_SP__cSPEditorAppEconomy_::NoAddRef);
        AutoRefCount_SP__cSPEditorAppEconomy_(const EA::AutoRefCount_SP__cSPEditorAppEconomy_ *);
        AutoRefCount_SP__cSPEditorAppEconomy_(SP::cSPEditorAppEconomy *);
        AutoRefCount_SP__cSPEditorAppEconomy_();
        ~AutoRefCount_SP__cSPEditorAppEconomy_();
        EA::AutoRefCount_SP__cSPEditorAppEconomy_ * operator=(SP::cSPEditorAppEconomy *);
        SP::cSPEditorAppEconomy * operator*();
        SP::cSPEditorAppEconomy * operator->();
        operator SP::cSPEditorAppEconomy *();
        void Reset();
        void Attach(SP::cSPEditorAppEconomy *);
        SP::cSPEditorAppEconomy * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorAppEconomy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorAppEconomy_) == 0x4, "EA::AutoRefCount_SP__cSPEditorAppEconomy_ size mismatch vs pre-release PDB");
}
