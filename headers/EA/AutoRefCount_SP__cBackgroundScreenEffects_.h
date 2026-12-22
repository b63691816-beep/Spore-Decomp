#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46183, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBackgroundScreenEffects;
}

namespace EA {
    class AutoRefCount_SP__cBackgroundScreenEffects_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBackgroundScreenEffects * mpObject;  // 0x0
        AutoRefCount_SP__cBackgroundScreenEffects_(SP::cBackgroundScreenEffects *, EA::AutoRefCount_SP__cBackgroundScreenEffects_::NoAddRef);
        AutoRefCount_SP__cBackgroundScreenEffects_(const EA::AutoRefCount_SP__cBackgroundScreenEffects_ *);
        AutoRefCount_SP__cBackgroundScreenEffects_(SP::cBackgroundScreenEffects *);
        AutoRefCount_SP__cBackgroundScreenEffects_();
        ~AutoRefCount_SP__cBackgroundScreenEffects_();
        EA::AutoRefCount_SP__cBackgroundScreenEffects_ * operator=(SP::cBackgroundScreenEffects *);
        SP::cBackgroundScreenEffects * operator*();
        SP::cBackgroundScreenEffects * operator->();
        operator SP::cBackgroundScreenEffects *();
        void Reset();
        void Attach(SP::cBackgroundScreenEffects *);
        SP::cBackgroundScreenEffects * Detach();
        void * * AsPPVoidParam();
        SP::cBackgroundScreenEffects * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBackgroundScreenEffects_) == 0x4, "EA::AutoRefCount_SP__cBackgroundScreenEffects_ size mismatch vs pre-release PDB");
}
