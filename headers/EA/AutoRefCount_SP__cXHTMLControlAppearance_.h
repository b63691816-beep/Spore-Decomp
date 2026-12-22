#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c64e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cXHTMLControlAppearance;
}

namespace EA {
    class AutoRefCount_SP__cXHTMLControlAppearance_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cXHTMLControlAppearance * mpObject;  // 0x0
        AutoRefCount_SP__cXHTMLControlAppearance_(SP::cXHTMLControlAppearance *, EA::AutoRefCount_SP__cXHTMLControlAppearance_::NoAddRef);
        AutoRefCount_SP__cXHTMLControlAppearance_(const EA::AutoRefCount_SP__cXHTMLControlAppearance_ *);
        AutoRefCount_SP__cXHTMLControlAppearance_(SP::cXHTMLControlAppearance *);
        AutoRefCount_SP__cXHTMLControlAppearance_();
        ~AutoRefCount_SP__cXHTMLControlAppearance_();
        EA::AutoRefCount_SP__cXHTMLControlAppearance_ * operator=(SP::cXHTMLControlAppearance *);
        SP::cXHTMLControlAppearance * operator*();
        SP::cXHTMLControlAppearance * operator->();
        operator SP::cXHTMLControlAppearance *();
        void Reset();
        void Attach(SP::cXHTMLControlAppearance *);
        SP::cXHTMLControlAppearance * Detach();
        void * * AsPPVoidParam();
        SP::cXHTMLControlAppearance * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cXHTMLControlAppearance_) == 0x4, "EA::AutoRefCount_SP__cXHTMLControlAppearance_ size mismatch vs pre-release PDB");
}
