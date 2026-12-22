#pragma once
// Generated from App1.pdb TPI stream - type_index=0x404a5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISearchBox;
}

namespace EA {
    class AutoRefCount_SP__cSPUISearchBox_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUISearchBox * mpObject;  // 0x0
        AutoRefCount_SP__cSPUISearchBox_(SP::cSPUISearchBox *, EA::AutoRefCount_SP__cSPUISearchBox_::NoAddRef);
        AutoRefCount_SP__cSPUISearchBox_(const EA::AutoRefCount_SP__cSPUISearchBox_ *);
        AutoRefCount_SP__cSPUISearchBox_(SP::cSPUISearchBox *);
        AutoRefCount_SP__cSPUISearchBox_();
        ~AutoRefCount_SP__cSPUISearchBox_();
        EA::AutoRefCount_SP__cSPUISearchBox_ * operator=(SP::cSPUISearchBox *);
        SP::cSPUISearchBox * operator*();
        SP::cSPUISearchBox * operator->();
        operator SP::cSPUISearchBox *();
        void Reset();
        void Attach(SP::cSPUISearchBox *);
        SP::cSPUISearchBox * Detach();
        void * * AsPPVoidParam();
        SP::cSPUISearchBox * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUISearchBox_) == 0x4, "EA::AutoRefCount_SP__cSPUISearchBox_ size mismatch vs pre-release PDB");
}
