#pragma once
// Generated from App1.pdb TPI stream - type_index=0x404c0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIMissingExpansionPackPage;
}

namespace EA {
    class AutoRefCount_SP__cSPUIMissingExpansionPackPage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIMissingExpansionPackPage * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIMissingExpansionPackPage_(SP::cSPUIMissingExpansionPackPage *, EA::AutoRefCount_SP__cSPUIMissingExpansionPackPage_::NoAddRef);
        AutoRefCount_SP__cSPUIMissingExpansionPackPage_(const EA::AutoRefCount_SP__cSPUIMissingExpansionPackPage_ *);
        AutoRefCount_SP__cSPUIMissingExpansionPackPage_(SP::cSPUIMissingExpansionPackPage *);
        AutoRefCount_SP__cSPUIMissingExpansionPackPage_();
        ~AutoRefCount_SP__cSPUIMissingExpansionPackPage_();
        EA::AutoRefCount_SP__cSPUIMissingExpansionPackPage_ * operator=(SP::cSPUIMissingExpansionPackPage *);
        SP::cSPUIMissingExpansionPackPage * operator*();
        SP::cSPUIMissingExpansionPackPage * operator->();
        operator SP::cSPUIMissingExpansionPackPage *();
        void Reset();
        void Attach(SP::cSPUIMissingExpansionPackPage *);
        SP::cSPUIMissingExpansionPackPage * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIMissingExpansionPackPage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIMissingExpansionPackPage_) == 0x4, "EA::AutoRefCount_SP__cSPUIMissingExpansionPackPage_ size mismatch vs pre-release PDB");
}
