#pragma once
// Generated from App1.pdb TPI stream - type_index=0x25a36, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPToolManager;
}

namespace EA {
    class AutoRefCount_SP__cSPToolManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPToolManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPToolManager_(SP::cSPToolManager *, EA::AutoRefCount_SP__cSPToolManager_::NoAddRef);
        AutoRefCount_SP__cSPToolManager_(const EA::AutoRefCount_SP__cSPToolManager_ *);
        AutoRefCount_SP__cSPToolManager_(SP::cSPToolManager *);
        AutoRefCount_SP__cSPToolManager_();
        ~AutoRefCount_SP__cSPToolManager_();
        EA::AutoRefCount_SP__cSPToolManager_ * operator=(SP::cSPToolManager *);
        SP::cSPToolManager * operator*();
        SP::cSPToolManager * operator->();
        operator SP::cSPToolManager *();
        void Reset();
        void Attach(SP::cSPToolManager *);
        SP::cSPToolManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPToolManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPToolManager_) == 0x4, "EA::AutoRefCount_SP__cSPToolManager_ size mismatch vs pre-release PDB");
}
