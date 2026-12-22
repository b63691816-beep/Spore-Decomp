#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34c4a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cMetaballDistributor;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cMetaballDistributor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cMetaballDistributor * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cMetaballDistributor_(nSPSkinner::cMetaballDistributor *, EA::AutoRefCount_nSPSkinner__cMetaballDistributor_::NoAddRef);
        AutoRefCount_nSPSkinner__cMetaballDistributor_(const EA::AutoRefCount_nSPSkinner__cMetaballDistributor_ *);
        AutoRefCount_nSPSkinner__cMetaballDistributor_(nSPSkinner::cMetaballDistributor *);
        AutoRefCount_nSPSkinner__cMetaballDistributor_();
        ~AutoRefCount_nSPSkinner__cMetaballDistributor_();
        EA::AutoRefCount_nSPSkinner__cMetaballDistributor_ * operator=(nSPSkinner::cMetaballDistributor *);
        nSPSkinner::cMetaballDistributor * operator*();
        nSPSkinner::cMetaballDistributor * operator->();
        operator nSPSkinner::cMetaballDistributor *();
        void Reset();
        void Attach(nSPSkinner::cMetaballDistributor *);
        nSPSkinner::cMetaballDistributor * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cMetaballDistributor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cMetaballDistributor_) == 0x4, "EA::AutoRefCount_nSPSkinner__cMetaballDistributor_ size mismatch vs pre-release PDB");
}
