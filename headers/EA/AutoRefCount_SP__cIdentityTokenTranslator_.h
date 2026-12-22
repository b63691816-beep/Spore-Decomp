#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d32b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIdentityTokenTranslator;
}

namespace EA {
    class AutoRefCount_SP__cIdentityTokenTranslator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIdentityTokenTranslator * mpObject;  // 0x0
        AutoRefCount_SP__cIdentityTokenTranslator_(SP::cIdentityTokenTranslator *, EA::AutoRefCount_SP__cIdentityTokenTranslator_::NoAddRef);
        AutoRefCount_SP__cIdentityTokenTranslator_(const EA::AutoRefCount_SP__cIdentityTokenTranslator_ *);
        AutoRefCount_SP__cIdentityTokenTranslator_(SP::cIdentityTokenTranslator *);
        AutoRefCount_SP__cIdentityTokenTranslator_();
        ~AutoRefCount_SP__cIdentityTokenTranslator_();
        EA::AutoRefCount_SP__cIdentityTokenTranslator_ * operator=(SP::cIdentityTokenTranslator *);
        SP::cIdentityTokenTranslator * operator*();
        SP::cIdentityTokenTranslator * operator->();
        operator SP::cIdentityTokenTranslator *();
        void Reset();
        void Attach(SP::cIdentityTokenTranslator *);
        SP::cIdentityTokenTranslator * Detach();
        void * * AsPPVoidParam();
        SP::cIdentityTokenTranslator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIdentityTokenTranslator_) == 0x4, "EA::AutoRefCount_SP__cIdentityTokenTranslator_ size mismatch vs pre-release PDB");
}
