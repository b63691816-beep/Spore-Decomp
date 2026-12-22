#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f8c8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCivTokenTranslator;
}

namespace EA {
    class AutoRefCount_SP__cCivTokenTranslator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCivTokenTranslator * mpObject;  // 0x0
        AutoRefCount_SP__cCivTokenTranslator_(SP::cCivTokenTranslator *, EA::AutoRefCount_SP__cCivTokenTranslator_::NoAddRef);
        AutoRefCount_SP__cCivTokenTranslator_(const EA::AutoRefCount_SP__cCivTokenTranslator_ *);
        AutoRefCount_SP__cCivTokenTranslator_(SP::cCivTokenTranslator *);
        AutoRefCount_SP__cCivTokenTranslator_();
        ~AutoRefCount_SP__cCivTokenTranslator_();
        EA::AutoRefCount_SP__cCivTokenTranslator_ * operator=(SP::cCivTokenTranslator *);
        SP::cCivTokenTranslator * operator*();
        SP::cCivTokenTranslator * operator->();
        operator SP::cCivTokenTranslator *();
        void Reset();
        void Attach(SP::cCivTokenTranslator *);
        SP::cCivTokenTranslator * Detach();
        void * * AsPPVoidParam();
        SP::cCivTokenTranslator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCivTokenTranslator_) == 0x4, "EA::AutoRefCount_SP__cCivTokenTranslator_ size mismatch vs pre-release PDB");
}
