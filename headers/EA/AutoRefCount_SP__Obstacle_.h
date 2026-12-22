#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd915, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class Obstacle;
}

namespace EA {
    class AutoRefCount_SP__Obstacle_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Obstacle * mpObject;  // 0x0
        AutoRefCount_SP__Obstacle_(SP::Obstacle *, EA::AutoRefCount_SP__Obstacle_::NoAddRef);
        AutoRefCount_SP__Obstacle_(const EA::AutoRefCount_SP__Obstacle_ *);
        AutoRefCount_SP__Obstacle_(SP::Obstacle *);
        AutoRefCount_SP__Obstacle_();
        ~AutoRefCount_SP__Obstacle_();
        EA::AutoRefCount_SP__Obstacle_ * operator=(SP::Obstacle *);
        SP::Obstacle * operator*();
        SP::Obstacle * operator->();
        operator SP::Obstacle *();
        void Reset();
        void Attach(SP::Obstacle *);
        SP::Obstacle * Detach();
        void * * AsPPVoidParam();
        SP::Obstacle * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Obstacle_) == 0x4, "EA::AutoRefCount_SP__Obstacle_ size mismatch vs pre-release PDB");
}
