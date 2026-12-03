#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33547, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMoveActorCommandData;
}

namespace EA {
    class AutoRefCount_SP__cMoveActorCommandData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMoveActorCommandData * mpObject;  // 0x0
        AutoRefCount_SP__cMoveActorCommandData_(SP::cMoveActorCommandData *, EA::AutoRefCount_SP__cMoveActorCommandData_::NoAddRef);
        AutoRefCount_SP__cMoveActorCommandData_(const EA::AutoRefCount_SP__cMoveActorCommandData_ *);
        AutoRefCount_SP__cMoveActorCommandData_(SP::cMoveActorCommandData *);
        AutoRefCount_SP__cMoveActorCommandData_();
        ~AutoRefCount_SP__cMoveActorCommandData_();
        EA::AutoRefCount_SP__cMoveActorCommandData_ * operator=(SP::cMoveActorCommandData *);
        SP::cMoveActorCommandData * operator*();
        SP::cMoveActorCommandData * operator->();
        operator SP::cMoveActorCommandData *();
        void Reset();
        void Attach(SP::cMoveActorCommandData *);
        SP::cMoveActorCommandData * Detach();
        void * * AsPPVoidParam();
        SP::cMoveActorCommandData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMoveActorCommandData_) == 0x4, "EA::AutoRefCount_SP__cMoveActorCommandData_ size mismatch vs pre-release PDB");
}
