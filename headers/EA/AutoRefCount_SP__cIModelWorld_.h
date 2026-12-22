#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6dd3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelWorld;
}

namespace EA {
    class AutoRefCount_SP__cIModelWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIModelWorld * mpObject;  // 0x0
        AutoRefCount_SP__cIModelWorld_(SP::cIModelWorld *, EA::AutoRefCount_SP__cIModelWorld_::NoAddRef);
        AutoRefCount_SP__cIModelWorld_(const EA::AutoRefCount_SP__cIModelWorld_ *);
        AutoRefCount_SP__cIModelWorld_(SP::cIModelWorld *);
        AutoRefCount_SP__cIModelWorld_();
        ~AutoRefCount_SP__cIModelWorld_();
        EA::AutoRefCount_SP__cIModelWorld_ * operator=(SP::cIModelWorld *);
        SP::cIModelWorld * operator*();
        SP::cIModelWorld * operator->();
        operator SP::cIModelWorld *();
        void Reset();
        void Attach(SP::cIModelWorld *);
        SP::cIModelWorld * Detach();
        void * * AsPPVoidParam();
        SP::cIModelWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIModelWorld_) == 0x4, "EA::AutoRefCount_SP__cIModelWorld_ size mismatch vs pre-release PDB");
}
