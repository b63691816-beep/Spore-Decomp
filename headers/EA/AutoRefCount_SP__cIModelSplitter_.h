#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49824, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelSplitter;
}

namespace EA {
    class AutoRefCount_SP__cIModelSplitter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIModelSplitter * mpObject;  // 0x0
        AutoRefCount_SP__cIModelSplitter_(SP::cIModelSplitter *, EA::AutoRefCount_SP__cIModelSplitter_::NoAddRef);
        AutoRefCount_SP__cIModelSplitter_(const EA::AutoRefCount_SP__cIModelSplitter_ *);
        AutoRefCount_SP__cIModelSplitter_(SP::cIModelSplitter *);
        AutoRefCount_SP__cIModelSplitter_();
        ~AutoRefCount_SP__cIModelSplitter_();
        EA::AutoRefCount_SP__cIModelSplitter_ * operator=(SP::cIModelSplitter *);
        SP::cIModelSplitter * operator*();
        SP::cIModelSplitter * operator->();
        operator SP::cIModelSplitter *();
        void Reset();
        void Attach(SP::cIModelSplitter *);
        SP::cIModelSplitter * Detach();
        void * * AsPPVoidParam();
        SP::cIModelSplitter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIModelSplitter_) == 0x4, "EA::AutoRefCount_SP__cIModelSplitter_ size mismatch vs pre-release PDB");
}
