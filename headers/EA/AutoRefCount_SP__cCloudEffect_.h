#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4bbdb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCloudEffect;
}

namespace EA {
    class AutoRefCount_SP__cCloudEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCloudEffect * mpObject;  // 0x0
        AutoRefCount_SP__cCloudEffect_(SP::cCloudEffect *, EA::AutoRefCount_SP__cCloudEffect_::NoAddRef);
        AutoRefCount_SP__cCloudEffect_(const EA::AutoRefCount_SP__cCloudEffect_ *);
        AutoRefCount_SP__cCloudEffect_(SP::cCloudEffect *);
        AutoRefCount_SP__cCloudEffect_();
        ~AutoRefCount_SP__cCloudEffect_();
        EA::AutoRefCount_SP__cCloudEffect_ * operator=(SP::cCloudEffect *);
        SP::cCloudEffect * operator*();
        SP::cCloudEffect * operator->();
        operator SP::cCloudEffect *();
        void Reset();
        void Attach(SP::cCloudEffect *);
        SP::cCloudEffect * Detach();
        void * * AsPPVoidParam();
        SP::cCloudEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCloudEffect_) == 0x4, "EA::AutoRefCount_SP__cCloudEffect_ size mismatch vs pre-release PDB");
}
