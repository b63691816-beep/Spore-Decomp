#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34bfb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cImplicitSurface;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cImplicitSurface_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cImplicitSurface * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cImplicitSurface_(nSPSkinner::cImplicitSurface *, EA::AutoRefCount_nSPSkinner__cImplicitSurface_::NoAddRef);
        AutoRefCount_nSPSkinner__cImplicitSurface_(const EA::AutoRefCount_nSPSkinner__cImplicitSurface_ *);
        AutoRefCount_nSPSkinner__cImplicitSurface_(nSPSkinner::cImplicitSurface *);
        AutoRefCount_nSPSkinner__cImplicitSurface_();
        ~AutoRefCount_nSPSkinner__cImplicitSurface_();
        EA::AutoRefCount_nSPSkinner__cImplicitSurface_ * operator=(nSPSkinner::cImplicitSurface *);
        nSPSkinner::cImplicitSurface * operator*();
        nSPSkinner::cImplicitSurface * operator->();
        operator nSPSkinner::cImplicitSurface *();
        void Reset();
        void Attach(nSPSkinner::cImplicitSurface *);
        nSPSkinner::cImplicitSurface * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cImplicitSurface * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cImplicitSurface_) == 0x4, "EA::AutoRefCount_nSPSkinner__cImplicitSurface_ size mismatch vs pre-release PDB");
}
