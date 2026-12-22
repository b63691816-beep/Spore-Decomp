#pragma once
// Generated from App1.pdb TPI stream - type_index=0x65fe, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureInstance;
}

namespace EA {
    class AutoRefCount_SP__cTextureInstance_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTextureInstance * mpObject;  // 0x0
        AutoRefCount_SP__cTextureInstance_(SP::cTextureInstance *, EA::AutoRefCount_SP__cTextureInstance_::NoAddRef);
        AutoRefCount_SP__cTextureInstance_(const EA::AutoRefCount_SP__cTextureInstance_ *);
        AutoRefCount_SP__cTextureInstance_(SP::cTextureInstance *);
        AutoRefCount_SP__cTextureInstance_();
        ~AutoRefCount_SP__cTextureInstance_();
        EA::AutoRefCount_SP__cTextureInstance_ * operator=(SP::cTextureInstance *);
        SP::cTextureInstance * operator*();
        SP::cTextureInstance * operator->();
        operator SP::cTextureInstance *();
        void Reset();
        void Attach(SP::cTextureInstance *);
        SP::cTextureInstance * Detach();
        void * * AsPPVoidParam();
        SP::cTextureInstance * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTextureInstance_) == 0x4, "EA::AutoRefCount_SP__cTextureInstance_ size mismatch vs pre-release PDB");
}
