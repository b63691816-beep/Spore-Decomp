#pragma once
// Generated from App1.pdb TPI stream - type_index=0x171be, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIApp;
}

namespace EA {
    class AutoRefCount_SP__cIApp_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIApp * mpObject;  // 0x0
        AutoRefCount_SP__cIApp_(SP::cIApp *, EA::AutoRefCount_SP__cIApp_::NoAddRef);
        AutoRefCount_SP__cIApp_(const EA::AutoRefCount_SP__cIApp_ *);
        AutoRefCount_SP__cIApp_(SP::cIApp *);
        AutoRefCount_SP__cIApp_();
        ~AutoRefCount_SP__cIApp_();
        EA::AutoRefCount_SP__cIApp_ * operator=(SP::cIApp *);
        SP::cIApp * operator*();
        SP::cIApp * operator->();
        operator SP::cIApp *();
        void Reset();
        void Attach(SP::cIApp *);
        SP::cIApp * Detach();
        void * * AsPPVoidParam();
        SP::cIApp * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIApp_) == 0x4, "EA::AutoRefCount_SP__cIApp_ size mismatch vs pre-release PDB");
}
