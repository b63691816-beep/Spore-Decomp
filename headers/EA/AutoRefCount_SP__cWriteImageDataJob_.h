#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b185, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWriteImageDataJob;
}

namespace EA {
    class AutoRefCount_SP__cWriteImageDataJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cWriteImageDataJob * mpObject;  // 0x0
        AutoRefCount_SP__cWriteImageDataJob_(SP::cWriteImageDataJob *, EA::AutoRefCount_SP__cWriteImageDataJob_::NoAddRef);
        AutoRefCount_SP__cWriteImageDataJob_(const EA::AutoRefCount_SP__cWriteImageDataJob_ *);
        AutoRefCount_SP__cWriteImageDataJob_(SP::cWriteImageDataJob *);
        AutoRefCount_SP__cWriteImageDataJob_();
        ~AutoRefCount_SP__cWriteImageDataJob_();
        EA::AutoRefCount_SP__cWriteImageDataJob_ * operator=(SP::cWriteImageDataJob *);
        SP::cWriteImageDataJob * operator*();
        SP::cWriteImageDataJob * operator->();
        operator SP::cWriteImageDataJob *();
        void Reset();
        void Attach(SP::cWriteImageDataJob *);
        SP::cWriteImageDataJob * Detach();
        void * * AsPPVoidParam();
        SP::cWriteImageDataJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cWriteImageDataJob_) == 0x4, "EA::AutoRefCount_SP__cWriteImageDataJob_ size mismatch vs pre-release PDB");
}
