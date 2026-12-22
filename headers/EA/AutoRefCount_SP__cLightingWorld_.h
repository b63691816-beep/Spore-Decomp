#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3fc41, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLightingWorld;
}

namespace EA {
    class AutoRefCount_SP__cLightingWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cLightingWorld * mpObject;  // 0x0
        AutoRefCount_SP__cLightingWorld_(SP::cLightingWorld *, EA::AutoRefCount_SP__cLightingWorld_::NoAddRef);
        AutoRefCount_SP__cLightingWorld_(const EA::AutoRefCount_SP__cLightingWorld_ *);
        AutoRefCount_SP__cLightingWorld_(SP::cLightingWorld *);
        AutoRefCount_SP__cLightingWorld_();
        ~AutoRefCount_SP__cLightingWorld_();
        EA::AutoRefCount_SP__cLightingWorld_ * operator=(SP::cLightingWorld *);
        SP::cLightingWorld * operator*();
        SP::cLightingWorld * operator->();
        operator SP::cLightingWorld *();
        void Reset();
        void Attach(SP::cLightingWorld *);
        SP::cLightingWorld * Detach();
        void * * AsPPVoidParam();
        SP::cLightingWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cLightingWorld_) == 0x4, "EA::AutoRefCount_SP__cLightingWorld_ size mismatch vs pre-release PDB");
}
