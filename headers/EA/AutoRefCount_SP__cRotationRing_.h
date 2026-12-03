#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12e1f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRotationRing;
}

namespace EA {
    class AutoRefCount_SP__cRotationRing_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRotationRing * mpObject;  // 0x0
        AutoRefCount_SP__cRotationRing_(SP::cRotationRing *, EA::AutoRefCount_SP__cRotationRing_::NoAddRef);
        AutoRefCount_SP__cRotationRing_(const EA::AutoRefCount_SP__cRotationRing_ *);
        AutoRefCount_SP__cRotationRing_(SP::cRotationRing *);
        AutoRefCount_SP__cRotationRing_();
        ~AutoRefCount_SP__cRotationRing_();
        EA::AutoRefCount_SP__cRotationRing_ * operator=(SP::cRotationRing *);
        SP::cRotationRing * operator*();
        SP::cRotationRing * operator->();
        operator SP::cRotationRing *();
        void Reset();
        void Attach(SP::cRotationRing *);
        SP::cRotationRing * Detach();
        void * * AsPPVoidParam();
        SP::cRotationRing * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRotationRing_) == 0x4, "EA::AutoRefCount_SP__cRotationRing_ size mismatch vs pre-release PDB");
}
