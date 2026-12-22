#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1cfeb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGroupData;
}

namespace EA {
    class AutoRefCount_SP__cGroupData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGroupData * mpObject;  // 0x0
        AutoRefCount_SP__cGroupData_(SP::cGroupData *, EA::AutoRefCount_SP__cGroupData_::NoAddRef);
        AutoRefCount_SP__cGroupData_(const EA::AutoRefCount_SP__cGroupData_ *);
        AutoRefCount_SP__cGroupData_(SP::cGroupData *);
        AutoRefCount_SP__cGroupData_();
        ~AutoRefCount_SP__cGroupData_();
        EA::AutoRefCount_SP__cGroupData_ * operator=(SP::cGroupData *);
        SP::cGroupData * operator*();
        SP::cGroupData * operator->();
        operator SP::cGroupData *();
        void Reset();
        void Attach(SP::cGroupData *);
        SP::cGroupData * Detach();
        void * * AsPPVoidParam();
        SP::cGroupData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGroupData_) == 0x4, "EA::AutoRefCount_SP__cGroupData_ size mismatch vs pre-release PDB");
}
