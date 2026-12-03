#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cb05, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSwatchManager;
}

namespace EA {
    class AutoRefCount_SP__cSPSwatchManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSwatchManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPSwatchManager_(SP::cSPSwatchManager *, EA::AutoRefCount_SP__cSPSwatchManager_::NoAddRef);
        AutoRefCount_SP__cSPSwatchManager_(const EA::AutoRefCount_SP__cSPSwatchManager_ *);
        AutoRefCount_SP__cSPSwatchManager_(SP::cSPSwatchManager *);
        AutoRefCount_SP__cSPSwatchManager_();
        ~AutoRefCount_SP__cSPSwatchManager_();
        EA::AutoRefCount_SP__cSPSwatchManager_ * operator=(SP::cSPSwatchManager *);
        SP::cSPSwatchManager * operator*();
        SP::cSPSwatchManager * operator->();
        operator SP::cSPSwatchManager *();
        void Reset();
        void Attach(SP::cSPSwatchManager *);
        SP::cSPSwatchManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPSwatchManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSwatchManager_) == 0x4, "EA::AutoRefCount_SP__cSPSwatchManager_ size mismatch vs pre-release PDB");
}
