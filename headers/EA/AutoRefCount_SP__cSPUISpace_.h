#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc152, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISpace;
}

namespace EA {
    class AutoRefCount_SP__cSPUISpace_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUISpace * mpObject;  // 0x0
        AutoRefCount_SP__cSPUISpace_(SP::cSPUISpace *, EA::AutoRefCount_SP__cSPUISpace_::NoAddRef);
        AutoRefCount_SP__cSPUISpace_(const EA::AutoRefCount_SP__cSPUISpace_ *);
        AutoRefCount_SP__cSPUISpace_(SP::cSPUISpace *);
        AutoRefCount_SP__cSPUISpace_();
        ~AutoRefCount_SP__cSPUISpace_();
        EA::AutoRefCount_SP__cSPUISpace_ * operator=(SP::cSPUISpace *);
        SP::cSPUISpace * operator*();
        SP::cSPUISpace * operator->();
        operator SP::cSPUISpace *();
        void Reset();
        void Attach(SP::cSPUISpace *);
        SP::cSPUISpace * Detach();
        void * * AsPPVoidParam();
        SP::cSPUISpace * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUISpace_) == 0x4, "EA::AutoRefCount_SP__cSPUISpace_ size mismatch vs pre-release PDB");
}
