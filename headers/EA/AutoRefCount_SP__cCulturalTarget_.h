#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7d8a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCulturalTarget;
}

namespace EA {
    class AutoRefCount_SP__cCulturalTarget_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCulturalTarget * mpObject;  // 0x0
        AutoRefCount_SP__cCulturalTarget_(SP::cCulturalTarget *, EA::AutoRefCount_SP__cCulturalTarget_::NoAddRef);
        AutoRefCount_SP__cCulturalTarget_(const EA::AutoRefCount_SP__cCulturalTarget_ *);
        AutoRefCount_SP__cCulturalTarget_(SP::cCulturalTarget *);
        AutoRefCount_SP__cCulturalTarget_();
        ~AutoRefCount_SP__cCulturalTarget_();
        EA::AutoRefCount_SP__cCulturalTarget_ * operator=(SP::cCulturalTarget *);
        SP::cCulturalTarget * operator*();
        SP::cCulturalTarget * operator->();
        operator SP::cCulturalTarget *();
        void Reset();
        void Attach(SP::cCulturalTarget *);
        SP::cCulturalTarget * Detach();
        void * * AsPPVoidParam();
        SP::cCulturalTarget * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCulturalTarget_) == 0x4, "EA::AutoRefCount_SP__cCulturalTarget_ size mismatch vs pre-release PDB");
}
