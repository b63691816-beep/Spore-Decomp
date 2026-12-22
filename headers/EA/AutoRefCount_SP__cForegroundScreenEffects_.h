#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4619e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cForegroundScreenEffects;
}

namespace EA {
    class AutoRefCount_SP__cForegroundScreenEffects_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cForegroundScreenEffects * mpObject;  // 0x0
        AutoRefCount_SP__cForegroundScreenEffects_(SP::cForegroundScreenEffects *, EA::AutoRefCount_SP__cForegroundScreenEffects_::NoAddRef);
        AutoRefCount_SP__cForegroundScreenEffects_(const EA::AutoRefCount_SP__cForegroundScreenEffects_ *);
        AutoRefCount_SP__cForegroundScreenEffects_(SP::cForegroundScreenEffects *);
        AutoRefCount_SP__cForegroundScreenEffects_();
        ~AutoRefCount_SP__cForegroundScreenEffects_();
        EA::AutoRefCount_SP__cForegroundScreenEffects_ * operator=(SP::cForegroundScreenEffects *);
        SP::cForegroundScreenEffects * operator*();
        SP::cForegroundScreenEffects * operator->();
        operator SP::cForegroundScreenEffects *();
        void Reset();
        void Attach(SP::cForegroundScreenEffects *);
        SP::cForegroundScreenEffects * Detach();
        void * * AsPPVoidParam();
        SP::cForegroundScreenEffects * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cForegroundScreenEffects_) == 0x4, "EA::AutoRefCount_SP__cForegroundScreenEffects_ size mismatch vs pre-release PDB");
}
