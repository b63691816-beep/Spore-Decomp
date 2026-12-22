#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b3ca, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIGraphicsSystem;
}

namespace EA {
    class AutoRefCount_SP__cIGraphicsSystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIGraphicsSystem * mpObject;  // 0x0
        AutoRefCount_SP__cIGraphicsSystem_(SP::cIGraphicsSystem *, EA::AutoRefCount_SP__cIGraphicsSystem_::NoAddRef);
        AutoRefCount_SP__cIGraphicsSystem_(const EA::AutoRefCount_SP__cIGraphicsSystem_ *);
        AutoRefCount_SP__cIGraphicsSystem_(SP::cIGraphicsSystem *);
        AutoRefCount_SP__cIGraphicsSystem_();
        ~AutoRefCount_SP__cIGraphicsSystem_();
        EA::AutoRefCount_SP__cIGraphicsSystem_ * operator=(SP::cIGraphicsSystem *);
        SP::cIGraphicsSystem * operator*();
        SP::cIGraphicsSystem * operator->();
        operator SP::cIGraphicsSystem *();
        void Reset();
        void Attach(SP::cIGraphicsSystem *);
        SP::cIGraphicsSystem * Detach();
        void * * AsPPVoidParam();
        SP::cIGraphicsSystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIGraphicsSystem_) == 0x4, "EA::AutoRefCount_SP__cIGraphicsSystem_ size mismatch vs pre-release PDB");
}
