#pragma once
// Generated from App1.pdb TPI stream - type_index=0x43773, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIResourceCache;
}

namespace EA {
    class AutoRefCount_SP__cIResourceCache_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIResourceCache * mpObject;  // 0x0
        AutoRefCount_SP__cIResourceCache_(SP::cIResourceCache *, EA::AutoRefCount_SP__cIResourceCache_::NoAddRef);
        AutoRefCount_SP__cIResourceCache_(const EA::AutoRefCount_SP__cIResourceCache_ *);
        AutoRefCount_SP__cIResourceCache_(SP::cIResourceCache *);
        AutoRefCount_SP__cIResourceCache_();
        ~AutoRefCount_SP__cIResourceCache_();
        EA::AutoRefCount_SP__cIResourceCache_ * operator=(SP::cIResourceCache *);
        SP::cIResourceCache * operator*();
        SP::cIResourceCache * operator->();
        operator SP::cIResourceCache *();
        void Reset();
        void Attach(SP::cIResourceCache *);
        SP::cIResourceCache * Detach();
        void * * AsPPVoidParam();
        SP::cIResourceCache * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIResourceCache_) == 0x4, "EA::AutoRefCount_SP__cIResourceCache_ size mismatch vs pre-release PDB");
}
