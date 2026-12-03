#pragma once
// Generated from App1.pdb TPI stream - type_index=0xeb1a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTotemPole;
}

namespace EA {
    class AutoRefCount_SP__cTotemPole_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTotemPole * mpObject;  // 0x0
        AutoRefCount_SP__cTotemPole_(SP::cTotemPole *, EA::AutoRefCount_SP__cTotemPole_::NoAddRef);
        AutoRefCount_SP__cTotemPole_(const EA::AutoRefCount_SP__cTotemPole_ *);
        AutoRefCount_SP__cTotemPole_(SP::cTotemPole *);
        AutoRefCount_SP__cTotemPole_();
        ~AutoRefCount_SP__cTotemPole_();
        EA::AutoRefCount_SP__cTotemPole_ * operator=(SP::cTotemPole *);
        SP::cTotemPole * operator*();
        SP::cTotemPole * operator->();
        operator SP::cTotemPole *();
        void Reset();
        void Attach(SP::cTotemPole *);
        SP::cTotemPole * Detach();
        void * * AsPPVoidParam();
        SP::cTotemPole * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTotemPole_) == 0x4, "EA::AutoRefCount_SP__cTotemPole_ size mismatch vs pre-release PDB");
}
