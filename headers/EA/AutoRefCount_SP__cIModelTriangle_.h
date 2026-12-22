#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3668a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelTriangle;
}

namespace EA {
    class AutoRefCount_SP__cIModelTriangle_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIModelTriangle * mpObject;  // 0x0
        AutoRefCount_SP__cIModelTriangle_(SP::cIModelTriangle *, EA::AutoRefCount_SP__cIModelTriangle_::NoAddRef);
        AutoRefCount_SP__cIModelTriangle_(const EA::AutoRefCount_SP__cIModelTriangle_ *);
        AutoRefCount_SP__cIModelTriangle_(SP::cIModelTriangle *);
        AutoRefCount_SP__cIModelTriangle_();
        ~AutoRefCount_SP__cIModelTriangle_();
        EA::AutoRefCount_SP__cIModelTriangle_ * operator=(SP::cIModelTriangle *);
        SP::cIModelTriangle * operator*();
        SP::cIModelTriangle * operator->();
        operator SP::cIModelTriangle *();
        void Reset();
        void Attach(SP::cIModelTriangle *);
        SP::cIModelTriangle * Detach();
        void * * AsPPVoidParam();
        SP::cIModelTriangle * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIModelTriangle_) == 0x4, "EA::AutoRefCount_SP__cIModelTriangle_ size mismatch vs pre-release PDB");
}
