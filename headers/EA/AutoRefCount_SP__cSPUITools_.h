#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc188, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUITools;
}

namespace EA {
    class AutoRefCount_SP__cSPUITools_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUITools * mpObject;  // 0x0
        AutoRefCount_SP__cSPUITools_(SP::cSPUITools *, EA::AutoRefCount_SP__cSPUITools_::NoAddRef);
        AutoRefCount_SP__cSPUITools_(const EA::AutoRefCount_SP__cSPUITools_ *);
        AutoRefCount_SP__cSPUITools_(SP::cSPUITools *);
        AutoRefCount_SP__cSPUITools_();
        ~AutoRefCount_SP__cSPUITools_();
        EA::AutoRefCount_SP__cSPUITools_ * operator=(SP::cSPUITools *);
        SP::cSPUITools * operator*();
        SP::cSPUITools * operator->();
        operator SP::cSPUITools *();
        void Reset();
        void Attach(SP::cSPUITools *);
        SP::cSPUITools * Detach();
        void * * AsPPVoidParam();
        SP::cSPUITools * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUITools_) == 0x4, "EA::AutoRefCount_SP__cSPUITools_ size mismatch vs pre-release PDB");
}
