#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8d62, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayer;
}

namespace EA {
    class AutoRefCount_SP__cPlayer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlayer * mpObject;  // 0x0
        AutoRefCount_SP__cPlayer_(SP::cPlayer *, EA::AutoRefCount_SP__cPlayer_::NoAddRef);
        AutoRefCount_SP__cPlayer_(const EA::AutoRefCount_SP__cPlayer_ *);
        AutoRefCount_SP__cPlayer_(SP::cPlayer *);
        AutoRefCount_SP__cPlayer_();
        ~AutoRefCount_SP__cPlayer_();
        EA::AutoRefCount_SP__cPlayer_ * operator=(SP::cPlayer *);
        SP::cPlayer * operator*();
        SP::cPlayer * operator->();
        operator SP::cPlayer *();
        void Reset();
        void Attach(SP::cPlayer *);
        SP::cPlayer * Detach();
        void * * AsPPVoidParam();
        SP::cPlayer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlayer_) == 0x4, "EA::AutoRefCount_SP__cPlayer_ size mismatch vs pre-release PDB");
}
