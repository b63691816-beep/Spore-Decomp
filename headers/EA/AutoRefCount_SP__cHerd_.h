#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8d31, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHerd;
}

namespace EA {
    class AutoRefCount_SP__cHerd_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cHerd * mpObject;  // 0x0
        AutoRefCount_SP__cHerd_(SP::cHerd *, EA::AutoRefCount_SP__cHerd_::NoAddRef);
        AutoRefCount_SP__cHerd_(const EA::AutoRefCount_SP__cHerd_ *);
        AutoRefCount_SP__cHerd_(SP::cHerd *);
        AutoRefCount_SP__cHerd_();
        ~AutoRefCount_SP__cHerd_();
        EA::AutoRefCount_SP__cHerd_ * operator=(SP::cHerd *);
        SP::cHerd * operator*();
        SP::cHerd * operator->();
        operator SP::cHerd *();
        void Reset();
        void Attach(SP::cHerd *);
        SP::cHerd * Detach();
        void * * AsPPVoidParam();
        SP::cHerd * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cHerd_) == 0x4, "EA::AutoRefCount_SP__cHerd_ size mismatch vs pre-release PDB");
}
