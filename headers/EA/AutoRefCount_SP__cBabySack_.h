#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16324, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBabySack;
}

namespace EA {
    class AutoRefCount_SP__cBabySack_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBabySack * mpObject;  // 0x0
        AutoRefCount_SP__cBabySack_(SP::cBabySack *, EA::AutoRefCount_SP__cBabySack_::NoAddRef);
        AutoRefCount_SP__cBabySack_(const EA::AutoRefCount_SP__cBabySack_ *);
        AutoRefCount_SP__cBabySack_(SP::cBabySack *);
        AutoRefCount_SP__cBabySack_();
        ~AutoRefCount_SP__cBabySack_();
        EA::AutoRefCount_SP__cBabySack_ * operator=(SP::cBabySack *);
        SP::cBabySack * operator*();
        SP::cBabySack * operator->();
        operator SP::cBabySack *();
        void Reset();
        void Attach(SP::cBabySack *);
        SP::cBabySack * Detach();
        void * * AsPPVoidParam();
        SP::cBabySack * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBabySack_) == 0x4, "EA::AutoRefCount_SP__cBabySack_ size mismatch vs pre-release PDB");
}
