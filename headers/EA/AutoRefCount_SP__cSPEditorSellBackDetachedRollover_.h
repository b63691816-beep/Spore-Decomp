#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f0ab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorSellBackDetachedRollover;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorSellBackDetachedRollover_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorSellBackDetachedRollover * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorSellBackDetachedRollover_(SP::cSPEditorSellBackDetachedRollover *, EA::AutoRefCount_SP__cSPEditorSellBackDetachedRollover_::NoAddRef);
        AutoRefCount_SP__cSPEditorSellBackDetachedRollover_(const EA::AutoRefCount_SP__cSPEditorSellBackDetachedRollover_ *);
        AutoRefCount_SP__cSPEditorSellBackDetachedRollover_(SP::cSPEditorSellBackDetachedRollover *);
        AutoRefCount_SP__cSPEditorSellBackDetachedRollover_();
        ~AutoRefCount_SP__cSPEditorSellBackDetachedRollover_();
        EA::AutoRefCount_SP__cSPEditorSellBackDetachedRollover_ * operator=(SP::cSPEditorSellBackDetachedRollover *);
        SP::cSPEditorSellBackDetachedRollover * operator*();
        SP::cSPEditorSellBackDetachedRollover * operator->();
        operator SP::cSPEditorSellBackDetachedRollover *();
        void Reset();
        void Attach(SP::cSPEditorSellBackDetachedRollover *);
        SP::cSPEditorSellBackDetachedRollover * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorSellBackDetachedRollover * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorSellBackDetachedRollover_) == 0x4, "EA::AutoRefCount_SP__cSPEditorSellBackDetachedRollover_ size mismatch vs pre-release PDB");
}
