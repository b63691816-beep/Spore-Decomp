#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a244, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cUIHints {
public:
    class cHint;
};

namespace EA {
    class AutoRefCount_cUIHints__cHint_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cUIHints::cHint * mpObject;  // 0x0
        AutoRefCount_cUIHints__cHint_(cUIHints::cHint *, EA::AutoRefCount_cUIHints__cHint_::NoAddRef);
        AutoRefCount_cUIHints__cHint_(const EA::AutoRefCount_cUIHints__cHint_ *);
        AutoRefCount_cUIHints__cHint_(cUIHints::cHint *);
        AutoRefCount_cUIHints__cHint_();
        ~AutoRefCount_cUIHints__cHint_();
        EA::AutoRefCount_cUIHints__cHint_ * operator=(cUIHints::cHint *);
        cUIHints::cHint * operator*();
        cUIHints::cHint * operator->();
        operator cUIHints::cHint *();
        void Reset();
        void Attach(cUIHints::cHint *);
        cUIHints::cHint * Detach();
        void * * AsPPVoidParam();
        cUIHints::cHint * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cUIHints__cHint_) == 0x4, "EA::AutoRefCount_cUIHints__cHint_ size mismatch vs pre-release PDB");
}
