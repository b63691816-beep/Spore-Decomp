#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b6f7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICameraController;
}

namespace EA {
    class AutoRefCount_SP__cICameraController_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICameraController * mpObject;  // 0x0
        AutoRefCount_SP__cICameraController_(SP::cICameraController *, EA::AutoRefCount_SP__cICameraController_::NoAddRef);
        AutoRefCount_SP__cICameraController_(const EA::AutoRefCount_SP__cICameraController_ *);
        AutoRefCount_SP__cICameraController_(SP::cICameraController *);
        AutoRefCount_SP__cICameraController_();
        ~AutoRefCount_SP__cICameraController_();
        EA::AutoRefCount_SP__cICameraController_ * operator=(SP::cICameraController *);
        SP::cICameraController * operator*();
        SP::cICameraController * operator->();
        operator SP::cICameraController *();
        void Reset();
        void Attach(SP::cICameraController *);
        SP::cICameraController * Detach();
        void * * AsPPVoidParam();
        SP::cICameraController * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICameraController_) == 0x4, "EA::AutoRefCount_SP__cICameraController_ size mismatch vs pre-release PDB");
}
