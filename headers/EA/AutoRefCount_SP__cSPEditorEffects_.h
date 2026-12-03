#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cc50, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorEffects;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorEffects_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorEffects * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorEffects_(SP::cSPEditorEffects *, EA::AutoRefCount_SP__cSPEditorEffects_::NoAddRef);
        AutoRefCount_SP__cSPEditorEffects_(const EA::AutoRefCount_SP__cSPEditorEffects_ *);
        AutoRefCount_SP__cSPEditorEffects_(SP::cSPEditorEffects *);
        AutoRefCount_SP__cSPEditorEffects_();
        ~AutoRefCount_SP__cSPEditorEffects_();
        EA::AutoRefCount_SP__cSPEditorEffects_ * operator=(SP::cSPEditorEffects *);
        SP::cSPEditorEffects * operator*();
        SP::cSPEditorEffects * operator->();
        operator SP::cSPEditorEffects *();
        void Reset();
        void Attach(SP::cSPEditorEffects *);
        SP::cSPEditorEffects * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorEffects * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorEffects_) == 0x4, "EA::AutoRefCount_SP__cSPEditorEffects_ size mismatch vs pre-release PDB");
}
