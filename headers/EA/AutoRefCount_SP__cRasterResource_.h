#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b0c4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRasterResource;
}

namespace EA {
    class AutoRefCount_SP__cRasterResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRasterResource * mpObject;  // 0x0
        AutoRefCount_SP__cRasterResource_(SP::cRasterResource *, EA::AutoRefCount_SP__cRasterResource_::NoAddRef);
        AutoRefCount_SP__cRasterResource_(const EA::AutoRefCount_SP__cRasterResource_ *);
        AutoRefCount_SP__cRasterResource_(SP::cRasterResource *);
        AutoRefCount_SP__cRasterResource_();
        ~AutoRefCount_SP__cRasterResource_();
        EA::AutoRefCount_SP__cRasterResource_ * operator=(SP::cRasterResource *);
        SP::cRasterResource * operator*();
        SP::cRasterResource * operator->();
        operator SP::cRasterResource *();
        void Reset();
        void Attach(SP::cRasterResource *);
        SP::cRasterResource * Detach();
        void * * AsPPVoidParam();
        SP::cRasterResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRasterResource_) == 0x4, "EA::AutoRefCount_SP__cRasterResource_ size mismatch vs pre-release PDB");
}
