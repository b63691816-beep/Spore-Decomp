#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37087, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelInstance;
}

namespace EA {
    class AutoRefCount_SP__cModelInstance_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cModelInstance * mpObject;  // 0x0
        AutoRefCount_SP__cModelInstance_(SP::cModelInstance *, EA::AutoRefCount_SP__cModelInstance_::NoAddRef);
        AutoRefCount_SP__cModelInstance_(const EA::AutoRefCount_SP__cModelInstance_ *);
        AutoRefCount_SP__cModelInstance_(SP::cModelInstance *);
        AutoRefCount_SP__cModelInstance_();
        ~AutoRefCount_SP__cModelInstance_();
        EA::AutoRefCount_SP__cModelInstance_ * operator=(SP::cModelInstance *);
        SP::cModelInstance * operator*();
        SP::cModelInstance * operator->();
        operator SP::cModelInstance *();
        void Reset();
        void Attach(SP::cModelInstance *);
        SP::cModelInstance * Detach();
        void * * AsPPVoidParam();
        SP::cModelInstance * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cModelInstance_) == 0x4, "EA::AutoRefCount_SP__cModelInstance_ size mismatch vs pre-release PDB");
}
