#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1eaab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCasual_Path;
}

namespace EA {
    class AutoRefCount_SP__cSPCasual_Path_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCasual_Path * mpObject;  // 0x0
        AutoRefCount_SP__cSPCasual_Path_(SP::cSPCasual_Path *, EA::AutoRefCount_SP__cSPCasual_Path_::NoAddRef);
        AutoRefCount_SP__cSPCasual_Path_(const EA::AutoRefCount_SP__cSPCasual_Path_ *);
        AutoRefCount_SP__cSPCasual_Path_(SP::cSPCasual_Path *);
        AutoRefCount_SP__cSPCasual_Path_();
        ~AutoRefCount_SP__cSPCasual_Path_();
        EA::AutoRefCount_SP__cSPCasual_Path_ * operator=(SP::cSPCasual_Path *);
        SP::cSPCasual_Path * operator*();
        SP::cSPCasual_Path * operator->();
        operator SP::cSPCasual_Path *();
        void Reset();
        void Attach(SP::cSPCasual_Path *);
        SP::cSPCasual_Path * Detach();
        void * * AsPPVoidParam();
        SP::cSPCasual_Path * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCasual_Path_) == 0x4, "EA::AutoRefCount_SP__cSPCasual_Path_ size mismatch vs pre-release PDB");
}
