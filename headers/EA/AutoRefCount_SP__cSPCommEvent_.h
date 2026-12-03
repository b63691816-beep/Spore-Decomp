#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15831, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCommEvent;
}

namespace EA {
    class AutoRefCount_SP__cSPCommEvent_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCommEvent * mpObject;  // 0x0
        AutoRefCount_SP__cSPCommEvent_(SP::cSPCommEvent *, EA::AutoRefCount_SP__cSPCommEvent_::NoAddRef);
        AutoRefCount_SP__cSPCommEvent_(const EA::AutoRefCount_SP__cSPCommEvent_ *);
        AutoRefCount_SP__cSPCommEvent_(SP::cSPCommEvent *);
        AutoRefCount_SP__cSPCommEvent_();
        ~AutoRefCount_SP__cSPCommEvent_();
        EA::AutoRefCount_SP__cSPCommEvent_ * operator=(SP::cSPCommEvent *);
        SP::cSPCommEvent * operator*();
        SP::cSPCommEvent * operator->();
        operator SP::cSPCommEvent *();
        void Reset();
        void Attach(SP::cSPCommEvent *);
        SP::cSPCommEvent * Detach();
        void * * AsPPVoidParam();
        SP::cSPCommEvent * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCommEvent_) == 0x4, "EA::AutoRefCount_SP__cSPCommEvent_ size mismatch vs pre-release PDB");
}
