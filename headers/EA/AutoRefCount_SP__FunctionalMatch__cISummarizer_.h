#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3f1d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace FunctionalMatch {
        class cISummarizer;
    }
}

namespace EA {
    class AutoRefCount_SP__FunctionalMatch__cISummarizer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::FunctionalMatch::cISummarizer * mpObject;  // 0x0
        AutoRefCount_SP__FunctionalMatch__cISummarizer_(SP::FunctionalMatch::cISummarizer *, EA::AutoRefCount_SP__FunctionalMatch__cISummarizer_::NoAddRef);
        AutoRefCount_SP__FunctionalMatch__cISummarizer_(const EA::AutoRefCount_SP__FunctionalMatch__cISummarizer_ *);
        AutoRefCount_SP__FunctionalMatch__cISummarizer_(SP::FunctionalMatch::cISummarizer *);
        AutoRefCount_SP__FunctionalMatch__cISummarizer_();
        ~AutoRefCount_SP__FunctionalMatch__cISummarizer_();
        EA::AutoRefCount_SP__FunctionalMatch__cISummarizer_ * operator=(SP::FunctionalMatch::cISummarizer *);
        SP::FunctionalMatch::cISummarizer * operator*();
        SP::FunctionalMatch::cISummarizer * operator->();
        operator SP::FunctionalMatch::cISummarizer *();
        void Reset();
        void Attach(SP::FunctionalMatch::cISummarizer *);
        SP::FunctionalMatch::cISummarizer * Detach();
        void * * AsPPVoidParam();
        SP::FunctionalMatch::cISummarizer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__FunctionalMatch__cISummarizer_) == 0x4, "EA::AutoRefCount_SP__FunctionalMatch__cISummarizer_ size mismatch vs pre-release PDB");
}
