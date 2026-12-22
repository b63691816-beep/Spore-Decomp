#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3da03, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlockAbilities;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorBlockAbilities_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorBlockAbilities * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorBlockAbilities_(SP::cSPEditorBlockAbilities *, EA::AutoRefCount_SP__cSPEditorBlockAbilities_::NoAddRef);
        AutoRefCount_SP__cSPEditorBlockAbilities_(const EA::AutoRefCount_SP__cSPEditorBlockAbilities_ *);
        AutoRefCount_SP__cSPEditorBlockAbilities_(SP::cSPEditorBlockAbilities *);
        AutoRefCount_SP__cSPEditorBlockAbilities_();
        ~AutoRefCount_SP__cSPEditorBlockAbilities_();
        EA::AutoRefCount_SP__cSPEditorBlockAbilities_ * operator=(SP::cSPEditorBlockAbilities *);
        SP::cSPEditorBlockAbilities * operator*();
        SP::cSPEditorBlockAbilities * operator->();
        operator SP::cSPEditorBlockAbilities *();
        void Reset();
        void Attach(SP::cSPEditorBlockAbilities *);
        SP::cSPEditorBlockAbilities * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorBlockAbilities * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorBlockAbilities_) == 0x4, "EA::AutoRefCount_SP__cSPEditorBlockAbilities_ size mismatch vs pre-release PDB");
}
