#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fa8d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDebugDrawGroup;
}

namespace EA {
    class AutoRefCount_SP__cDebugDrawGroup_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDebugDrawGroup * mpObject;  // 0x0
        AutoRefCount_SP__cDebugDrawGroup_(SP::cDebugDrawGroup *, EA::AutoRefCount_SP__cDebugDrawGroup_::NoAddRef);
        AutoRefCount_SP__cDebugDrawGroup_(const EA::AutoRefCount_SP__cDebugDrawGroup_ *);
        AutoRefCount_SP__cDebugDrawGroup_(SP::cDebugDrawGroup *);
        AutoRefCount_SP__cDebugDrawGroup_();
        ~AutoRefCount_SP__cDebugDrawGroup_();
        EA::AutoRefCount_SP__cDebugDrawGroup_ * operator=(SP::cDebugDrawGroup *);
        SP::cDebugDrawGroup * operator*();
        SP::cDebugDrawGroup * operator->();
        operator SP::cDebugDrawGroup *();
        void Reset();
        void Attach(SP::cDebugDrawGroup *);
        SP::cDebugDrawGroup * Detach();
        void * * AsPPVoidParam();
        SP::cDebugDrawGroup * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDebugDrawGroup_) == 0x4, "EA::AutoRefCount_SP__cDebugDrawGroup_ size mismatch vs pre-release PDB");
}
