#pragma once
// Generated from App1.pdb TPI stream - type_index=0x142b0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreaturePersonalityData;
}

namespace EA {
    class AutoRefCount_SP__cCreaturePersonalityData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCreaturePersonalityData * mpObject;  // 0x0
        AutoRefCount_SP__cCreaturePersonalityData_(SP::cCreaturePersonalityData *, EA::AutoRefCount_SP__cCreaturePersonalityData_::NoAddRef);
        AutoRefCount_SP__cCreaturePersonalityData_(const EA::AutoRefCount_SP__cCreaturePersonalityData_ *);
        AutoRefCount_SP__cCreaturePersonalityData_(SP::cCreaturePersonalityData *);
        AutoRefCount_SP__cCreaturePersonalityData_();
        ~AutoRefCount_SP__cCreaturePersonalityData_();
        EA::AutoRefCount_SP__cCreaturePersonalityData_ * operator=(SP::cCreaturePersonalityData *);
        SP::cCreaturePersonalityData * operator*();
        SP::cCreaturePersonalityData * operator->();
        operator SP::cCreaturePersonalityData *();
        void Reset();
        void Attach(SP::cCreaturePersonalityData *);
        SP::cCreaturePersonalityData * Detach();
        void * * AsPPVoidParam();
        SP::cCreaturePersonalityData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCreaturePersonalityData_) == 0x4, "EA::AutoRefCount_SP__cCreaturePersonalityData_ size mismatch vs pre-release PDB");
}
