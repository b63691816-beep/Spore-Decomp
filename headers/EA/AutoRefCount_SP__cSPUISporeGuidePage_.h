#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf4f9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISporeGuidePage;
}

namespace EA {
    class AutoRefCount_SP__cSPUISporeGuidePage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUISporeGuidePage * mpObject;  // 0x0
        AutoRefCount_SP__cSPUISporeGuidePage_(SP::cSPUISporeGuidePage *, EA::AutoRefCount_SP__cSPUISporeGuidePage_::NoAddRef);
        AutoRefCount_SP__cSPUISporeGuidePage_(const EA::AutoRefCount_SP__cSPUISporeGuidePage_ *);
        AutoRefCount_SP__cSPUISporeGuidePage_(SP::cSPUISporeGuidePage *);
        AutoRefCount_SP__cSPUISporeGuidePage_();
        ~AutoRefCount_SP__cSPUISporeGuidePage_();
        EA::AutoRefCount_SP__cSPUISporeGuidePage_ * operator=(SP::cSPUISporeGuidePage *);
        SP::cSPUISporeGuidePage * operator*();
        SP::cSPUISporeGuidePage * operator->();
        operator SP::cSPUISporeGuidePage *();
        void Reset();
        void Attach(SP::cSPUISporeGuidePage *);
        SP::cSPUISporeGuidePage * Detach();
        void * * AsPPVoidParam();
        SP::cSPUISporeGuidePage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUISporeGuidePage_) == 0x4, "EA::AutoRefCount_SP__cSPUISporeGuidePage_ size mismatch vs pre-release PDB");
}
