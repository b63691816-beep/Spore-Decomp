#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ae91, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFilterChain;
}

namespace EA {
    class AutoRefCount_SP__cFilterChain_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cFilterChain * mpObject;  // 0x0
        AutoRefCount_SP__cFilterChain_(SP::cFilterChain *, EA::AutoRefCount_SP__cFilterChain_::NoAddRef);
        AutoRefCount_SP__cFilterChain_(const EA::AutoRefCount_SP__cFilterChain_ *);
        AutoRefCount_SP__cFilterChain_(SP::cFilterChain *);
        AutoRefCount_SP__cFilterChain_();
        ~AutoRefCount_SP__cFilterChain_();
        EA::AutoRefCount_SP__cFilterChain_ * operator=(SP::cFilterChain *);
        SP::cFilterChain * operator*();
        SP::cFilterChain * operator->();
        operator SP::cFilterChain *();
        void Reset();
        void Attach(SP::cFilterChain *);
        SP::cFilterChain * Detach();
        void * * AsPPVoidParam();
        SP::cFilterChain * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cFilterChain_) == 0x4, "EA::AutoRefCount_SP__cFilterChain_ size mismatch vs pre-release PDB");
}
