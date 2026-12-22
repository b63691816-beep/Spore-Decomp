#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7db7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceToolData;
}

namespace EA {
    class AutoRefCount_SP__cSPSpaceToolData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSpaceToolData * mpObject;  // 0x0
        AutoRefCount_SP__cSPSpaceToolData_(SP::cSPSpaceToolData *, EA::AutoRefCount_SP__cSPSpaceToolData_::NoAddRef);
        AutoRefCount_SP__cSPSpaceToolData_(const EA::AutoRefCount_SP__cSPSpaceToolData_ *);
        AutoRefCount_SP__cSPSpaceToolData_(SP::cSPSpaceToolData *);
        AutoRefCount_SP__cSPSpaceToolData_();
        ~AutoRefCount_SP__cSPSpaceToolData_();
        EA::AutoRefCount_SP__cSPSpaceToolData_ * operator=(SP::cSPSpaceToolData *);
        SP::cSPSpaceToolData * operator*();
        SP::cSPSpaceToolData * operator->();
        operator SP::cSPSpaceToolData *();
        void Reset();
        void Attach(SP::cSPSpaceToolData *);
        SP::cSPSpaceToolData * Detach();
        void * * AsPPVoidParam();
        SP::cSPSpaceToolData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSpaceToolData_) == 0x4, "EA::AutoRefCount_SP__cSPSpaceToolData_ size mismatch vs pre-release PDB");
}
