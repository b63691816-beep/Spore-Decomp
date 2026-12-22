#pragma once
// Generated from App1.pdb TPI stream - type_index=0x85b1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTutorialText;
}

namespace EA {
    class AutoRefCount_SP__cSPTutorialText_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPTutorialText * mpObject;  // 0x0
        AutoRefCount_SP__cSPTutorialText_(SP::cSPTutorialText *, EA::AutoRefCount_SP__cSPTutorialText_::NoAddRef);
        AutoRefCount_SP__cSPTutorialText_(const EA::AutoRefCount_SP__cSPTutorialText_ *);
        AutoRefCount_SP__cSPTutorialText_(SP::cSPTutorialText *);
        AutoRefCount_SP__cSPTutorialText_();
        ~AutoRefCount_SP__cSPTutorialText_();
        EA::AutoRefCount_SP__cSPTutorialText_ * operator=(SP::cSPTutorialText *);
        SP::cSPTutorialText * operator*();
        SP::cSPTutorialText * operator->();
        operator SP::cSPTutorialText *();
        void Reset();
        void Attach(SP::cSPTutorialText *);
        SP::cSPTutorialText * Detach();
        void * * AsPPVoidParam();
        SP::cSPTutorialText * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPTutorialText_) == 0x4, "EA::AutoRefCount_SP__cSPTutorialText_ size mismatch vs pre-release PDB");
}
