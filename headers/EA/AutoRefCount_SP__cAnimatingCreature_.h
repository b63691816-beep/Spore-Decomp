#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd3c5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimatingCreature;
}

namespace EA {
    class AutoRefCount_SP__cAnimatingCreature_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAnimatingCreature * mpObject;  // 0x0
        AutoRefCount_SP__cAnimatingCreature_(SP::cAnimatingCreature *, EA::AutoRefCount_SP__cAnimatingCreature_::NoAddRef);
        AutoRefCount_SP__cAnimatingCreature_(const EA::AutoRefCount_SP__cAnimatingCreature_ *);
        AutoRefCount_SP__cAnimatingCreature_(SP::cAnimatingCreature *);
        AutoRefCount_SP__cAnimatingCreature_();
        ~AutoRefCount_SP__cAnimatingCreature_();
        EA::AutoRefCount_SP__cAnimatingCreature_ * operator=(SP::cAnimatingCreature *);
        SP::cAnimatingCreature * operator*();
        SP::cAnimatingCreature * operator->();
        operator SP::cAnimatingCreature *();
        void Reset();
        void Attach(SP::cAnimatingCreature *);
        SP::cAnimatingCreature * Detach();
        void * * AsPPVoidParam();
        SP::cAnimatingCreature * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAnimatingCreature_) == 0x4, "EA::AutoRefCount_SP__cAnimatingCreature_ size mismatch vs pre-release PDB");
}
