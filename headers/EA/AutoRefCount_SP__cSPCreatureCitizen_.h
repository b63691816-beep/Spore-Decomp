#pragma once
// Generated from App1.pdb TPI stream - type_index=0x79ac, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureCitizen;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureCitizen_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureCitizen * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureCitizen_(SP::cSPCreatureCitizen *, EA::AutoRefCount_SP__cSPCreatureCitizen_::NoAddRef);
        AutoRefCount_SP__cSPCreatureCitizen_(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        AutoRefCount_SP__cSPCreatureCitizen_(SP::cSPCreatureCitizen *);
        AutoRefCount_SP__cSPCreatureCitizen_();
        ~AutoRefCount_SP__cSPCreatureCitizen_();
        EA::AutoRefCount_SP__cSPCreatureCitizen_ * operator=(SP::cSPCreatureCitizen *);
        SP::cSPCreatureCitizen * operator*();
        SP::cSPCreatureCitizen * operator->();
        operator SP::cSPCreatureCitizen *();
        void Reset();
        void Attach(SP::cSPCreatureCitizen *);
        SP::cSPCreatureCitizen * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureCitizen * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureCitizen_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureCitizen_ size mismatch vs pre-release PDB");
}
