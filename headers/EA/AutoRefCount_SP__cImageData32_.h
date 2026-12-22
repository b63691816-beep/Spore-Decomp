#pragma once
// Generated from App1.pdb TPI stream - type_index=0x901a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageData32;
}

namespace EA {
    class AutoRefCount_SP__cImageData32_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cImageData32 * mpObject;  // 0x0
        AutoRefCount_SP__cImageData32_(SP::cImageData32 *, EA::AutoRefCount_SP__cImageData32_::NoAddRef);
        AutoRefCount_SP__cImageData32_(const EA::AutoRefCount_SP__cImageData32_ *);
        AutoRefCount_SP__cImageData32_(SP::cImageData32 *);
        AutoRefCount_SP__cImageData32_();
        ~AutoRefCount_SP__cImageData32_();
        EA::AutoRefCount_SP__cImageData32_ * operator=(SP::cImageData32 *);
        SP::cImageData32 * operator*();
        SP::cImageData32 * operator->();
        operator SP::cImageData32 *();
        void Reset();
        void Attach(SP::cImageData32 *);
        SP::cImageData32 * Detach();
        void * * AsPPVoidParam();
        SP::cImageData32 * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cImageData32_) == 0x4, "EA::AutoRefCount_SP__cImageData32_ size mismatch vs pre-release PDB");
}
