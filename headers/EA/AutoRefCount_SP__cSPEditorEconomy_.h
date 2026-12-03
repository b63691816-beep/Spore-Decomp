#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27aa7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorEconomy;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorEconomy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorEconomy * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorEconomy_(SP::cSPEditorEconomy *, EA::AutoRefCount_SP__cSPEditorEconomy_::NoAddRef);
        AutoRefCount_SP__cSPEditorEconomy_(const EA::AutoRefCount_SP__cSPEditorEconomy_ *);
        AutoRefCount_SP__cSPEditorEconomy_(SP::cSPEditorEconomy *);
        AutoRefCount_SP__cSPEditorEconomy_();
        ~AutoRefCount_SP__cSPEditorEconomy_();
        EA::AutoRefCount_SP__cSPEditorEconomy_ * operator=(SP::cSPEditorEconomy *);
        SP::cSPEditorEconomy * operator*();
        SP::cSPEditorEconomy * operator->();
        operator SP::cSPEditorEconomy *();
        void Reset();
        void Attach(SP::cSPEditorEconomy *);
        SP::cSPEditorEconomy * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorEconomy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorEconomy_) == 0x4, "EA::AutoRefCount_SP__cSPEditorEconomy_ size mismatch vs pre-release PDB");
}
