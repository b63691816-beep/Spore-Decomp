#pragma once
// Generated from App1.pdb TPI stream - type_index=0xeac7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribeHut;
}

namespace EA {
    class AutoRefCount_SP__cTribeHut_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTribeHut * mpObject;  // 0x0
        AutoRefCount_SP__cTribeHut_(SP::cTribeHut *, EA::AutoRefCount_SP__cTribeHut_::NoAddRef);
        AutoRefCount_SP__cTribeHut_(const EA::AutoRefCount_SP__cTribeHut_ *);
        AutoRefCount_SP__cTribeHut_(SP::cTribeHut *);
        AutoRefCount_SP__cTribeHut_();
        ~AutoRefCount_SP__cTribeHut_();
        EA::AutoRefCount_SP__cTribeHut_ * operator=(SP::cTribeHut *);
        SP::cTribeHut * operator*();
        SP::cTribeHut * operator->();
        operator SP::cTribeHut *();
        void Reset();
        void Attach(SP::cTribeHut *);
        SP::cTribeHut * Detach();
        void * * AsPPVoidParam();
        SP::cTribeHut * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTribeHut_) == 0x4, "EA::AutoRefCount_SP__cTribeHut_ size mismatch vs pre-release PDB");
}
