#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf4c3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTexturePreload;
}

namespace EA {
    class AutoRefCount_SP__cTexturePreload_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTexturePreload * mpObject;  // 0x0
        AutoRefCount_SP__cTexturePreload_(SP::cTexturePreload *, EA::AutoRefCount_SP__cTexturePreload_::NoAddRef);
        AutoRefCount_SP__cTexturePreload_(const EA::AutoRefCount_SP__cTexturePreload_ *);
        AutoRefCount_SP__cTexturePreload_(SP::cTexturePreload *);
        AutoRefCount_SP__cTexturePreload_();
        ~AutoRefCount_SP__cTexturePreload_();
        EA::AutoRefCount_SP__cTexturePreload_ * operator=(SP::cTexturePreload *);
        SP::cTexturePreload * operator*();
        SP::cTexturePreload * operator->();
        operator SP::cTexturePreload *();
        void Reset();
        void Attach(SP::cTexturePreload *);
        SP::cTexturePreload * Detach();
        void * * AsPPVoidParam();
        SP::cTexturePreload * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTexturePreload_) == 0x4, "EA::AutoRefCount_SP__cTexturePreload_ size mismatch vs pre-release PDB");
}
