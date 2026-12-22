#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8fc3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageData8;
}

namespace EA {
    class AutoRefCount_SP__cImageData8_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cImageData8 * mpObject;  // 0x0
        AutoRefCount_SP__cImageData8_(SP::cImageData8 *, EA::AutoRefCount_SP__cImageData8_::NoAddRef);
        AutoRefCount_SP__cImageData8_(const EA::AutoRefCount_SP__cImageData8_ *);
        AutoRefCount_SP__cImageData8_(SP::cImageData8 *);
        AutoRefCount_SP__cImageData8_();
        ~AutoRefCount_SP__cImageData8_();
        EA::AutoRefCount_SP__cImageData8_ * operator=(SP::cImageData8 *);
        SP::cImageData8 * operator*();
        SP::cImageData8 * operator->();
        operator SP::cImageData8 *();
        void Reset();
        void Attach(SP::cImageData8 *);
        SP::cImageData8 * Detach();
        void * * AsPPVoidParam();
        SP::cImageData8 * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cImageData8_) == 0x4, "EA::AutoRefCount_SP__cImageData8_ size mismatch vs pre-release PDB");
}
