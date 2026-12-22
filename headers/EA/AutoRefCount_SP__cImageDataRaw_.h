#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34d03, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageDataRaw;
}

namespace EA {
    class AutoRefCount_SP__cImageDataRaw_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cImageDataRaw * mpObject;  // 0x0
        AutoRefCount_SP__cImageDataRaw_(SP::cImageDataRaw *, EA::AutoRefCount_SP__cImageDataRaw_::NoAddRef);
        AutoRefCount_SP__cImageDataRaw_(const EA::AutoRefCount_SP__cImageDataRaw_ *);
        AutoRefCount_SP__cImageDataRaw_(SP::cImageDataRaw *);
        AutoRefCount_SP__cImageDataRaw_();
        ~AutoRefCount_SP__cImageDataRaw_();
        EA::AutoRefCount_SP__cImageDataRaw_ * operator=(SP::cImageDataRaw *);
        SP::cImageDataRaw * operator*();
        SP::cImageDataRaw * operator->();
        operator SP::cImageDataRaw *();
        void Reset();
        void Attach(SP::cImageDataRaw *);
        SP::cImageDataRaw * Detach();
        void * * AsPPVoidParam();
        SP::cImageDataRaw * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cImageDataRaw_) == 0x4, "EA::AutoRefCount_SP__cImageDataRaw_ size mismatch vs pre-release PDB");
}
