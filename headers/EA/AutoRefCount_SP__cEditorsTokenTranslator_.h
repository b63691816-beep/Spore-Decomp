#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3a6f1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorsTokenTranslator;
}

namespace EA {
    class AutoRefCount_SP__cEditorsTokenTranslator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEditorsTokenTranslator * mpObject;  // 0x0
        AutoRefCount_SP__cEditorsTokenTranslator_(SP::cEditorsTokenTranslator *, EA::AutoRefCount_SP__cEditorsTokenTranslator_::NoAddRef);
        AutoRefCount_SP__cEditorsTokenTranslator_(const EA::AutoRefCount_SP__cEditorsTokenTranslator_ *);
        AutoRefCount_SP__cEditorsTokenTranslator_(SP::cEditorsTokenTranslator *);
        AutoRefCount_SP__cEditorsTokenTranslator_();
        ~AutoRefCount_SP__cEditorsTokenTranslator_();
        EA::AutoRefCount_SP__cEditorsTokenTranslator_ * operator=(SP::cEditorsTokenTranslator *);
        SP::cEditorsTokenTranslator * operator*();
        SP::cEditorsTokenTranslator * operator->();
        operator SP::cEditorsTokenTranslator *();
        void Reset();
        void Attach(SP::cEditorsTokenTranslator *);
        SP::cEditorsTokenTranslator * Detach();
        void * * AsPPVoidParam();
        SP::cEditorsTokenTranslator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEditorsTokenTranslator_) == 0x4, "EA::AutoRefCount_SP__cEditorsTokenTranslator_ size mismatch vs pre-release PDB");
}
