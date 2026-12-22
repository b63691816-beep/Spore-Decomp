#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15b8f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRock;
}

namespace EA {
    class AutoRefCount_SP__cRock_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRock * mpObject;  // 0x0
        AutoRefCount_SP__cRock_(SP::cRock *, EA::AutoRefCount_SP__cRock_::NoAddRef);
        AutoRefCount_SP__cRock_(const EA::AutoRefCount_SP__cRock_ *);
        AutoRefCount_SP__cRock_(SP::cRock *);
        AutoRefCount_SP__cRock_();
        ~AutoRefCount_SP__cRock_();
        EA::AutoRefCount_SP__cRock_ * operator=(SP::cRock *);
        SP::cRock * operator*();
        SP::cRock * operator->();
        operator SP::cRock *();
        void Reset();
        void Attach(SP::cRock *);
        SP::cRock * Detach();
        void * * AsPPVoidParam();
        SP::cRock * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRock_) == 0x4, "EA::AutoRefCount_SP__cRock_ size mismatch vs pre-release PDB");
}
