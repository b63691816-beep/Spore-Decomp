#pragma once
// Generated from App1.pdb TPI stream - type_index=0x336c2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTakeShapshotCommandData;
}

namespace EA {
    class AutoRefCount_SP__cTakeShapshotCommandData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTakeShapshotCommandData * mpObject;  // 0x0
        AutoRefCount_SP__cTakeShapshotCommandData_(SP::cTakeShapshotCommandData *, EA::AutoRefCount_SP__cTakeShapshotCommandData_::NoAddRef);
        AutoRefCount_SP__cTakeShapshotCommandData_(const EA::AutoRefCount_SP__cTakeShapshotCommandData_ *);
        AutoRefCount_SP__cTakeShapshotCommandData_(SP::cTakeShapshotCommandData *);
        AutoRefCount_SP__cTakeShapshotCommandData_();
        ~AutoRefCount_SP__cTakeShapshotCommandData_();
        EA::AutoRefCount_SP__cTakeShapshotCommandData_ * operator=(SP::cTakeShapshotCommandData *);
        SP::cTakeShapshotCommandData * operator*();
        SP::cTakeShapshotCommandData * operator->();
        operator SP::cTakeShapshotCommandData *();
        void Reset();
        void Attach(SP::cTakeShapshotCommandData *);
        SP::cTakeShapshotCommandData * Detach();
        void * * AsPPVoidParam();
        SP::cTakeShapshotCommandData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTakeShapshotCommandData_) == 0x4, "EA::AutoRefCount_SP__cTakeShapshotCommandData_ size mismatch vs pre-release PDB");
}
