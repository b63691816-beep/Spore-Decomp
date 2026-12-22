#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34388, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cArenaResource;
}

namespace EA {
    class AutoRefCount_SP__cArenaResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cArenaResource * mpObject;  // 0x0
        AutoRefCount_SP__cArenaResource_(SP::cArenaResource *, EA::AutoRefCount_SP__cArenaResource_::NoAddRef);
        AutoRefCount_SP__cArenaResource_(const EA::AutoRefCount_SP__cArenaResource_ *);
        AutoRefCount_SP__cArenaResource_(SP::cArenaResource *);
        AutoRefCount_SP__cArenaResource_();
        ~AutoRefCount_SP__cArenaResource_();
        EA::AutoRefCount_SP__cArenaResource_ * operator=(SP::cArenaResource *);
        SP::cArenaResource * operator*();
        SP::cArenaResource * operator->();
        operator SP::cArenaResource *();
        void Reset();
        void Attach(SP::cArenaResource *);
        SP::cArenaResource * Detach();
        void * * AsPPVoidParam();
        SP::cArenaResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cArenaResource_) == 0x4, "EA::AutoRefCount_SP__cArenaResource_ size mismatch vs pre-release PDB");
}
