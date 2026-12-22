#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33649, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVignetteCommandData;
}

namespace EA {
    class AutoRefCount_SP__cVignetteCommandData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cVignetteCommandData * mpObject;  // 0x0
        AutoRefCount_SP__cVignetteCommandData_(SP::cVignetteCommandData *, EA::AutoRefCount_SP__cVignetteCommandData_::NoAddRef);
        AutoRefCount_SP__cVignetteCommandData_(const EA::AutoRefCount_SP__cVignetteCommandData_ *);
        AutoRefCount_SP__cVignetteCommandData_(SP::cVignetteCommandData *);
        AutoRefCount_SP__cVignetteCommandData_();
        ~AutoRefCount_SP__cVignetteCommandData_();
        EA::AutoRefCount_SP__cVignetteCommandData_ * operator=(SP::cVignetteCommandData *);
        SP::cVignetteCommandData * operator*();
        SP::cVignetteCommandData * operator->();
        operator SP::cVignetteCommandData *();
        void Reset();
        void Attach(SP::cVignetteCommandData *);
        SP::cVignetteCommandData * Detach();
        void * * AsPPVoidParam();
        SP::cVignetteCommandData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cVignetteCommandData_) == 0x4, "EA::AutoRefCount_SP__cVignetteCommandData_ size mismatch vs pre-release PDB");
}
