#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3faed, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayModeTokenTranslator;
}

namespace EA {
    class AutoRefCount_SP__cPlayModeTokenTranslator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlayModeTokenTranslator * mpObject;  // 0x0
        AutoRefCount_SP__cPlayModeTokenTranslator_(SP::cPlayModeTokenTranslator *, EA::AutoRefCount_SP__cPlayModeTokenTranslator_::NoAddRef);
        AutoRefCount_SP__cPlayModeTokenTranslator_(const EA::AutoRefCount_SP__cPlayModeTokenTranslator_ *);
        AutoRefCount_SP__cPlayModeTokenTranslator_(SP::cPlayModeTokenTranslator *);
        AutoRefCount_SP__cPlayModeTokenTranslator_();
        ~AutoRefCount_SP__cPlayModeTokenTranslator_();
        EA::AutoRefCount_SP__cPlayModeTokenTranslator_ * operator=(SP::cPlayModeTokenTranslator *);
        SP::cPlayModeTokenTranslator * operator*();
        SP::cPlayModeTokenTranslator * operator->();
        operator SP::cPlayModeTokenTranslator *();
        void Reset();
        void Attach(SP::cPlayModeTokenTranslator *);
        SP::cPlayModeTokenTranslator * Detach();
        void * * AsPPVoidParam();
        SP::cPlayModeTokenTranslator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlayModeTokenTranslator_) == 0x4, "EA::AutoRefCount_SP__cPlayModeTokenTranslator_ size mismatch vs pre-release PDB");
}
