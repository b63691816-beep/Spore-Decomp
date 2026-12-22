#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3360c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayAnimationCommandData;
}

namespace EA {
    class AutoRefCount_SP__cPlayAnimationCommandData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlayAnimationCommandData * mpObject;  // 0x0
        AutoRefCount_SP__cPlayAnimationCommandData_(SP::cPlayAnimationCommandData *, EA::AutoRefCount_SP__cPlayAnimationCommandData_::NoAddRef);
        AutoRefCount_SP__cPlayAnimationCommandData_(const EA::AutoRefCount_SP__cPlayAnimationCommandData_ *);
        AutoRefCount_SP__cPlayAnimationCommandData_(SP::cPlayAnimationCommandData *);
        AutoRefCount_SP__cPlayAnimationCommandData_();
        ~AutoRefCount_SP__cPlayAnimationCommandData_();
        EA::AutoRefCount_SP__cPlayAnimationCommandData_ * operator=(SP::cPlayAnimationCommandData *);
        SP::cPlayAnimationCommandData * operator*();
        SP::cPlayAnimationCommandData * operator->();
        operator SP::cPlayAnimationCommandData *();
        void Reset();
        void Attach(SP::cPlayAnimationCommandData *);
        SP::cPlayAnimationCommandData * Detach();
        void * * AsPPVoidParam();
        SP::cPlayAnimationCommandData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlayAnimationCommandData_) == 0x4, "EA::AutoRefCount_SP__cPlayAnimationCommandData_ size mismatch vs pre-release PDB");
}
