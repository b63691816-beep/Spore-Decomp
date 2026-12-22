#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34c7b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameModelResource;
}

namespace EA {
    class AutoRefCount_SP__cGameModelResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameModelResource * mpObject;  // 0x0
        AutoRefCount_SP__cGameModelResource_(SP::cGameModelResource *, EA::AutoRefCount_SP__cGameModelResource_::NoAddRef);
        AutoRefCount_SP__cGameModelResource_(const EA::AutoRefCount_SP__cGameModelResource_ *);
        AutoRefCount_SP__cGameModelResource_(SP::cGameModelResource *);
        AutoRefCount_SP__cGameModelResource_();
        ~AutoRefCount_SP__cGameModelResource_();
        EA::AutoRefCount_SP__cGameModelResource_ * operator=(SP::cGameModelResource *);
        SP::cGameModelResource * operator*();
        SP::cGameModelResource * operator->();
        operator SP::cGameModelResource *();
        void Reset();
        void Attach(SP::cGameModelResource *);
        SP::cGameModelResource * Detach();
        void * * AsPPVoidParam();
        SP::cGameModelResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameModelResource_) == 0x4, "EA::AutoRefCount_SP__cGameModelResource_ size mismatch vs pre-release PDB");
}
