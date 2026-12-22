#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d493, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSporeApp;
}

namespace EA {
    class AutoRefCount_SP__cSporeApp_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSporeApp * mpObject;  // 0x0
        AutoRefCount_SP__cSporeApp_(SP::cSporeApp *, EA::AutoRefCount_SP__cSporeApp_::NoAddRef);
        AutoRefCount_SP__cSporeApp_(const EA::AutoRefCount_SP__cSporeApp_ *);
        AutoRefCount_SP__cSporeApp_(SP::cSporeApp *);
        AutoRefCount_SP__cSporeApp_();
        ~AutoRefCount_SP__cSporeApp_();
        EA::AutoRefCount_SP__cSporeApp_ * operator=(SP::cSporeApp *);
        SP::cSporeApp * operator*();
        SP::cSporeApp * operator->();
        operator SP::cSporeApp *();
        void Reset();
        void Attach(SP::cSporeApp *);
        SP::cSporeApp * Detach();
        void * * AsPPVoidParam();
        SP::cSporeApp * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSporeApp_) == 0x4, "EA::AutoRefCount_SP__cSporeApp_ size mismatch vs pre-release PDB");
}
