#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8d49, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribe;
}

namespace EA {
    class AutoRefCount_SP__cTribe_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTribe * mpObject;  // 0x0
        AutoRefCount_SP__cTribe_(SP::cTribe *, EA::AutoRefCount_SP__cTribe_::NoAddRef);
        AutoRefCount_SP__cTribe_(const EA::AutoRefCount_SP__cTribe_ *);
        AutoRefCount_SP__cTribe_(SP::cTribe *);
        AutoRefCount_SP__cTribe_();
        ~AutoRefCount_SP__cTribe_();
        EA::AutoRefCount_SP__cTribe_ * operator=(SP::cTribe *);
        SP::cTribe * operator*();
        SP::cTribe * operator->();
        operator SP::cTribe *();
        void Reset();
        void Attach(SP::cTribe *);
        SP::cTribe * Detach();
        void * * AsPPVoidParam();
        SP::cTribe * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTribe_) == 0x4, "EA::AutoRefCount_SP__cTribe_ size mismatch vs pre-release PDB");
}
