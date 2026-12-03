#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1eb4e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayMode_Creature;
}

namespace EA {
    class AutoRefCount_SP__cSPPlayMode_Creature_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlayMode_Creature * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlayMode_Creature_(SP::cSPPlayMode_Creature *, EA::AutoRefCount_SP__cSPPlayMode_Creature_::NoAddRef);
        AutoRefCount_SP__cSPPlayMode_Creature_(const EA::AutoRefCount_SP__cSPPlayMode_Creature_ *);
        AutoRefCount_SP__cSPPlayMode_Creature_(SP::cSPPlayMode_Creature *);
        AutoRefCount_SP__cSPPlayMode_Creature_();
        ~AutoRefCount_SP__cSPPlayMode_Creature_();
        EA::AutoRefCount_SP__cSPPlayMode_Creature_ * operator=(SP::cSPPlayMode_Creature *);
        SP::cSPPlayMode_Creature * operator*();
        SP::cSPPlayMode_Creature * operator->();
        operator SP::cSPPlayMode_Creature *();
        void Reset();
        void Attach(SP::cSPPlayMode_Creature *);
        SP::cSPPlayMode_Creature * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlayMode_Creature * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlayMode_Creature_) == 0x4, "EA::AutoRefCount_SP__cSPPlayMode_Creature_ size mismatch vs pre-release PDB");
}
