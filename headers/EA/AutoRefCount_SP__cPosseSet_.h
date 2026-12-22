#pragma once
// Generated from App1.pdb TPI stream - type_index=0x20705, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPosseSet;
}

namespace EA {
    class AutoRefCount_SP__cPosseSet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPosseSet * mpObject;  // 0x0
        AutoRefCount_SP__cPosseSet_(SP::cPosseSet *, EA::AutoRefCount_SP__cPosseSet_::NoAddRef);
        AutoRefCount_SP__cPosseSet_(const EA::AutoRefCount_SP__cPosseSet_ *);
        AutoRefCount_SP__cPosseSet_(SP::cPosseSet *);
        AutoRefCount_SP__cPosseSet_();
        ~AutoRefCount_SP__cPosseSet_();
        EA::AutoRefCount_SP__cPosseSet_ * operator=(SP::cPosseSet *);
        SP::cPosseSet * operator*();
        SP::cPosseSet * operator->();
        operator SP::cPosseSet *();
        void Reset();
        void Attach(SP::cPosseSet *);
        SP::cPosseSet * Detach();
        void * * AsPPVoidParam();
        SP::cPosseSet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPosseSet_) == 0x4, "EA::AutoRefCount_SP__cPosseSet_ size mismatch vs pre-release PDB");
}
