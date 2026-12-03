#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cad5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIEditorBaker;
}

namespace EA {
    class AutoRefCount_SP__cIEditorBaker_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIEditorBaker * mpObject;  // 0x0
        AutoRefCount_SP__cIEditorBaker_(SP::cIEditorBaker *, EA::AutoRefCount_SP__cIEditorBaker_::NoAddRef);
        AutoRefCount_SP__cIEditorBaker_(const EA::AutoRefCount_SP__cIEditorBaker_ *);
        AutoRefCount_SP__cIEditorBaker_(SP::cIEditorBaker *);
        AutoRefCount_SP__cIEditorBaker_();
        ~AutoRefCount_SP__cIEditorBaker_();
        EA::AutoRefCount_SP__cIEditorBaker_ * operator=(SP::cIEditorBaker *);
        SP::cIEditorBaker * operator*();
        SP::cIEditorBaker * operator->();
        operator SP::cIEditorBaker *();
        void Reset();
        void Attach(SP::cIEditorBaker *);
        SP::cIEditorBaker * Detach();
        void * * AsPPVoidParam();
        SP::cIEditorBaker * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIEditorBaker_) == 0x4, "EA::AutoRefCount_SP__cIEditorBaker_ size mismatch vs pre-release PDB");
}
