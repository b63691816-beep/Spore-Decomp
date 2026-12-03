#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27b56, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPEditorAbilityProvider;
}

namespace EA {
    class AutoRefCount_SP__cISPEditorAbilityProvider_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cISPEditorAbilityProvider * mpObject;  // 0x0
        AutoRefCount_SP__cISPEditorAbilityProvider_(SP::cISPEditorAbilityProvider *, EA::AutoRefCount_SP__cISPEditorAbilityProvider_::NoAddRef);
        AutoRefCount_SP__cISPEditorAbilityProvider_(const EA::AutoRefCount_SP__cISPEditorAbilityProvider_ *);
        AutoRefCount_SP__cISPEditorAbilityProvider_(SP::cISPEditorAbilityProvider *);
        AutoRefCount_SP__cISPEditorAbilityProvider_();
        ~AutoRefCount_SP__cISPEditorAbilityProvider_();
        EA::AutoRefCount_SP__cISPEditorAbilityProvider_ * operator=(SP::cISPEditorAbilityProvider *);
        SP::cISPEditorAbilityProvider * operator*();
        SP::cISPEditorAbilityProvider * operator->();
        operator SP::cISPEditorAbilityProvider *();
        void Reset();
        void Attach(SP::cISPEditorAbilityProvider *);
        SP::cISPEditorAbilityProvider * Detach();
        void * * AsPPVoidParam();
        SP::cISPEditorAbilityProvider * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cISPEditorAbilityProvider_) == 0x4, "EA::AutoRefCount_SP__cISPEditorAbilityProvider_ size mismatch vs pre-release PDB");
}
