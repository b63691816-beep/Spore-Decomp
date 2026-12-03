#pragma once
// Generated from App1.pdb TPI stream - type_index=0x162d2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTribeMissionManager;
}

namespace EA {
    class AutoRefCount_SP__cSPTribeMissionManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPTribeMissionManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPTribeMissionManager_(SP::cSPTribeMissionManager *, EA::AutoRefCount_SP__cSPTribeMissionManager_::NoAddRef);
        AutoRefCount_SP__cSPTribeMissionManager_(const EA::AutoRefCount_SP__cSPTribeMissionManager_ *);
        AutoRefCount_SP__cSPTribeMissionManager_(SP::cSPTribeMissionManager *);
        AutoRefCount_SP__cSPTribeMissionManager_();
        ~AutoRefCount_SP__cSPTribeMissionManager_();
        EA::AutoRefCount_SP__cSPTribeMissionManager_ * operator=(SP::cSPTribeMissionManager *);
        SP::cSPTribeMissionManager * operator*();
        SP::cSPTribeMissionManager * operator->();
        operator SP::cSPTribeMissionManager *();
        void Reset();
        void Attach(SP::cSPTribeMissionManager *);
        SP::cSPTribeMissionManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPTribeMissionManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPTribeMissionManager_) == 0x4, "EA::AutoRefCount_SP__cSPTribeMissionManager_ size mismatch vs pre-release PDB");
}
