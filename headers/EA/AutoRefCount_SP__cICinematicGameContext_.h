#pragma once
// Generated from App1.pdb TPI stream - type_index=0x86db, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICinematicGameContext;
}

namespace EA {
    class AutoRefCount_SP__cICinematicGameContext_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICinematicGameContext * mpObject;  // 0x0
        AutoRefCount_SP__cICinematicGameContext_(SP::cICinematicGameContext *, EA::AutoRefCount_SP__cICinematicGameContext_::NoAddRef);
        AutoRefCount_SP__cICinematicGameContext_(const EA::AutoRefCount_SP__cICinematicGameContext_ *);
        AutoRefCount_SP__cICinematicGameContext_(SP::cICinematicGameContext *);
        AutoRefCount_SP__cICinematicGameContext_();
        ~AutoRefCount_SP__cICinematicGameContext_();
        EA::AutoRefCount_SP__cICinematicGameContext_ * operator=(SP::cICinematicGameContext *);
        SP::cICinematicGameContext * operator*();
        SP::cICinematicGameContext * operator->();
        operator SP::cICinematicGameContext *();
        void Reset();
        void Attach(SP::cICinematicGameContext *);
        SP::cICinematicGameContext * Detach();
        void * * AsPPVoidParam();
        SP::cICinematicGameContext * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICinematicGameContext_) == 0x4, "EA::AutoRefCount_SP__cICinematicGameContext_ size mismatch vs pre-release PDB");
}
