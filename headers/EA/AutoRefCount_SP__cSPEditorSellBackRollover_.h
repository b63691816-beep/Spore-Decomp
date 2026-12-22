#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13b83, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorSellBackRollover;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorSellBackRollover_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorSellBackRollover * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorSellBackRollover_(SP::cSPEditorSellBackRollover *, EA::AutoRefCount_SP__cSPEditorSellBackRollover_::NoAddRef);
        AutoRefCount_SP__cSPEditorSellBackRollover_(const EA::AutoRefCount_SP__cSPEditorSellBackRollover_ *);
        AutoRefCount_SP__cSPEditorSellBackRollover_(SP::cSPEditorSellBackRollover *);
        AutoRefCount_SP__cSPEditorSellBackRollover_();
        ~AutoRefCount_SP__cSPEditorSellBackRollover_();
        EA::AutoRefCount_SP__cSPEditorSellBackRollover_ * operator=(SP::cSPEditorSellBackRollover *);
        SP::cSPEditorSellBackRollover * operator*();
        SP::cSPEditorSellBackRollover * operator->();
        operator SP::cSPEditorSellBackRollover *();
        void Reset();
        void Attach(SP::cSPEditorSellBackRollover *);
        SP::cSPEditorSellBackRollover * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorSellBackRollover * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorSellBackRollover_) == 0x4, "EA::AutoRefCount_SP__cSPEditorSellBackRollover_ size mismatch vs pre-release PDB");
}
