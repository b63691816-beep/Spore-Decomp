#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc16d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIRares;
}

namespace EA {
    class AutoRefCount_SP__cSPUIRares_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIRares * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIRares_(SP::cSPUIRares *, EA::AutoRefCount_SP__cSPUIRares_::NoAddRef);
        AutoRefCount_SP__cSPUIRares_(const EA::AutoRefCount_SP__cSPUIRares_ *);
        AutoRefCount_SP__cSPUIRares_(SP::cSPUIRares *);
        AutoRefCount_SP__cSPUIRares_();
        ~AutoRefCount_SP__cSPUIRares_();
        EA::AutoRefCount_SP__cSPUIRares_ * operator=(SP::cSPUIRares *);
        SP::cSPUIRares * operator*();
        SP::cSPUIRares * operator->();
        operator SP::cSPUIRares *();
        void Reset();
        void Attach(SP::cSPUIRares *);
        SP::cSPUIRares * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIRares * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIRares_) == 0x4, "EA::AutoRefCount_SP__cSPUIRares_ size mismatch vs pre-release PDB");
}
