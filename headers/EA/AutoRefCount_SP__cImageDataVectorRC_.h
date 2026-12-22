#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34db9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageDataVectorRC;
}

namespace EA {
    class AutoRefCount_SP__cImageDataVectorRC_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cImageDataVectorRC * mpObject;  // 0x0
        AutoRefCount_SP__cImageDataVectorRC_(SP::cImageDataVectorRC *, EA::AutoRefCount_SP__cImageDataVectorRC_::NoAddRef);
        AutoRefCount_SP__cImageDataVectorRC_(const EA::AutoRefCount_SP__cImageDataVectorRC_ *);
        AutoRefCount_SP__cImageDataVectorRC_(SP::cImageDataVectorRC *);
        AutoRefCount_SP__cImageDataVectorRC_();
        ~AutoRefCount_SP__cImageDataVectorRC_();
        EA::AutoRefCount_SP__cImageDataVectorRC_ * operator=(SP::cImageDataVectorRC *);
        SP::cImageDataVectorRC * operator*();
        SP::cImageDataVectorRC * operator->();
        operator SP::cImageDataVectorRC *();
        void Reset();
        void Attach(SP::cImageDataVectorRC *);
        SP::cImageDataVectorRC * Detach();
        void * * AsPPVoidParam();
        SP::cImageDataVectorRC * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cImageDataVectorRC_) == 0x4, "EA::AutoRefCount_SP__cImageDataVectorRC_ size mismatch vs pre-release PDB");
}
