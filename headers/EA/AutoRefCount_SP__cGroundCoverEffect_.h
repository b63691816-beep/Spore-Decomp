#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57dfd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGroundCoverEffect;
}

namespace EA {
    class AutoRefCount_SP__cGroundCoverEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGroundCoverEffect * mpObject;  // 0x0
        AutoRefCount_SP__cGroundCoverEffect_(SP::cGroundCoverEffect *, EA::AutoRefCount_SP__cGroundCoverEffect_::NoAddRef);
        AutoRefCount_SP__cGroundCoverEffect_(const EA::AutoRefCount_SP__cGroundCoverEffect_ *);
        AutoRefCount_SP__cGroundCoverEffect_(SP::cGroundCoverEffect *);
        AutoRefCount_SP__cGroundCoverEffect_();
        ~AutoRefCount_SP__cGroundCoverEffect_();
        EA::AutoRefCount_SP__cGroundCoverEffect_ * operator=(SP::cGroundCoverEffect *);
        SP::cGroundCoverEffect * operator*();
        SP::cGroundCoverEffect * operator->();
        operator SP::cGroundCoverEffect *();
        void Reset();
        void Attach(SP::cGroundCoverEffect *);
        SP::cGroundCoverEffect * Detach();
        void * * AsPPVoidParam();
        SP::cGroundCoverEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGroundCoverEffect_) == 0x4, "EA::AutoRefCount_SP__cGroundCoverEffect_ size mismatch vs pre-release PDB");
}
