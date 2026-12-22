#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c25d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelSplitterChain;
}

namespace EA {
    class AutoRefCount_SP__cModelSplitterChain_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cModelSplitterChain * mpObject;  // 0x0
        AutoRefCount_SP__cModelSplitterChain_(SP::cModelSplitterChain *, EA::AutoRefCount_SP__cModelSplitterChain_::NoAddRef);
        AutoRefCount_SP__cModelSplitterChain_(const EA::AutoRefCount_SP__cModelSplitterChain_ *);
        AutoRefCount_SP__cModelSplitterChain_(SP::cModelSplitterChain *);
        AutoRefCount_SP__cModelSplitterChain_();
        ~AutoRefCount_SP__cModelSplitterChain_();
        EA::AutoRefCount_SP__cModelSplitterChain_ * operator=(SP::cModelSplitterChain *);
        SP::cModelSplitterChain * operator*();
        SP::cModelSplitterChain * operator->();
        operator SP::cModelSplitterChain *();
        void Reset();
        void Attach(SP::cModelSplitterChain *);
        SP::cModelSplitterChain * Detach();
        void * * AsPPVoidParam();
        SP::cModelSplitterChain * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cModelSplitterChain_) == 0x4, "EA::AutoRefCount_SP__cModelSplitterChain_ size mismatch vs pre-release PDB");
}
