#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c0de, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameModelDescription;
}

namespace EA {
    class AutoRefCount_SP__cGameModelDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameModelDescription * mpObject;  // 0x0
        AutoRefCount_SP__cGameModelDescription_(SP::cGameModelDescription *, EA::AutoRefCount_SP__cGameModelDescription_::NoAddRef);
        AutoRefCount_SP__cGameModelDescription_(const EA::AutoRefCount_SP__cGameModelDescription_ *);
        AutoRefCount_SP__cGameModelDescription_(SP::cGameModelDescription *);
        AutoRefCount_SP__cGameModelDescription_();
        ~AutoRefCount_SP__cGameModelDescription_();
        EA::AutoRefCount_SP__cGameModelDescription_ * operator=(SP::cGameModelDescription *);
        SP::cGameModelDescription * operator*();
        SP::cGameModelDescription * operator->();
        operator SP::cGameModelDescription *();
        void Reset();
        void Attach(SP::cGameModelDescription *);
        SP::cGameModelDescription * Detach();
        void * * AsPPVoidParam();
        SP::cGameModelDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameModelDescription_) == 0x4, "EA::AutoRefCount_SP__cGameModelDescription_ size mismatch vs pre-release PDB");
}
