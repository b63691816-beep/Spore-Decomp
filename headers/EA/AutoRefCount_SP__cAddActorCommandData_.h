#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33518, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAddActorCommandData;
}

namespace EA {
    class AutoRefCount_SP__cAddActorCommandData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAddActorCommandData * mpObject;  // 0x0
        AutoRefCount_SP__cAddActorCommandData_(SP::cAddActorCommandData *, EA::AutoRefCount_SP__cAddActorCommandData_::NoAddRef);
        AutoRefCount_SP__cAddActorCommandData_(const EA::AutoRefCount_SP__cAddActorCommandData_ *);
        AutoRefCount_SP__cAddActorCommandData_(SP::cAddActorCommandData *);
        AutoRefCount_SP__cAddActorCommandData_();
        ~AutoRefCount_SP__cAddActorCommandData_();
        EA::AutoRefCount_SP__cAddActorCommandData_ * operator=(SP::cAddActorCommandData *);
        SP::cAddActorCommandData * operator*();
        SP::cAddActorCommandData * operator->();
        operator SP::cAddActorCommandData *();
        void Reset();
        void Attach(SP::cAddActorCommandData *);
        SP::cAddActorCommandData * Detach();
        void * * AsPPVoidParam();
        SP::cAddActorCommandData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAddActorCommandData_) == 0x4, "EA::AutoRefCount_SP__cAddActorCommandData_ size mismatch vs pre-release PDB");
}
