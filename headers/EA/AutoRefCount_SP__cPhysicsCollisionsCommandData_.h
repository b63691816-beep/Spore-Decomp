#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33678, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPhysicsCollisionsCommandData;
}

namespace EA {
    class AutoRefCount_SP__cPhysicsCollisionsCommandData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPhysicsCollisionsCommandData * mpObject;  // 0x0
        AutoRefCount_SP__cPhysicsCollisionsCommandData_(SP::cPhysicsCollisionsCommandData *, EA::AutoRefCount_SP__cPhysicsCollisionsCommandData_::NoAddRef);
        AutoRefCount_SP__cPhysicsCollisionsCommandData_(const EA::AutoRefCount_SP__cPhysicsCollisionsCommandData_ *);
        AutoRefCount_SP__cPhysicsCollisionsCommandData_(SP::cPhysicsCollisionsCommandData *);
        AutoRefCount_SP__cPhysicsCollisionsCommandData_();
        ~AutoRefCount_SP__cPhysicsCollisionsCommandData_();
        EA::AutoRefCount_SP__cPhysicsCollisionsCommandData_ * operator=(SP::cPhysicsCollisionsCommandData *);
        SP::cPhysicsCollisionsCommandData * operator*();
        SP::cPhysicsCollisionsCommandData * operator->();
        operator SP::cPhysicsCollisionsCommandData *();
        void Reset();
        void Attach(SP::cPhysicsCollisionsCommandData *);
        SP::cPhysicsCollisionsCommandData * Detach();
        void * * AsPPVoidParam();
        SP::cPhysicsCollisionsCommandData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPhysicsCollisionsCommandData_) == 0x4, "EA::AutoRefCount_SP__cPhysicsCollisionsCommandData_ size mismatch vs pre-release PDB");
}
