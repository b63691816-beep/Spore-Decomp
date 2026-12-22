#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ef80, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShadowWorld;
}

namespace EA {
    class AutoRefCount_SP__cShadowWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cShadowWorld * mpObject;  // 0x0
        AutoRefCount_SP__cShadowWorld_(SP::cShadowWorld *, EA::AutoRefCount_SP__cShadowWorld_::NoAddRef);
        AutoRefCount_SP__cShadowWorld_(const EA::AutoRefCount_SP__cShadowWorld_ *);
        AutoRefCount_SP__cShadowWorld_(SP::cShadowWorld *);
        AutoRefCount_SP__cShadowWorld_();
        ~AutoRefCount_SP__cShadowWorld_();
        EA::AutoRefCount_SP__cShadowWorld_ * operator=(SP::cShadowWorld *);
        SP::cShadowWorld * operator*();
        SP::cShadowWorld * operator->();
        operator SP::cShadowWorld *();
        void Reset();
        void Attach(SP::cShadowWorld *);
        SP::cShadowWorld * Detach();
        void * * AsPPVoidParam();
        SP::cShadowWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cShadowWorld_) == 0x4, "EA::AutoRefCount_SP__cShadowWorld_ size mismatch vs pre-release PDB");
}
