#pragma once
// Generated from App1.pdb TPI stream - type_index=0x21c5d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTreeData;
}

namespace EA {
    class AutoRefCount_SP__cTreeData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTreeData * mpObject;  // 0x0
        AutoRefCount_SP__cTreeData_(SP::cTreeData *, EA::AutoRefCount_SP__cTreeData_::NoAddRef);
        AutoRefCount_SP__cTreeData_(const EA::AutoRefCount_SP__cTreeData_ *);
        AutoRefCount_SP__cTreeData_(SP::cTreeData *);
        AutoRefCount_SP__cTreeData_();
        ~AutoRefCount_SP__cTreeData_();
        EA::AutoRefCount_SP__cTreeData_ * operator=(SP::cTreeData *);
        SP::cTreeData * operator*();
        SP::cTreeData * operator->();
        operator SP::cTreeData *();
        void Reset();
        void Attach(SP::cTreeData *);
        SP::cTreeData * Detach();
        void * * AsPPVoidParam();
        SP::cTreeData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTreeData_) == 0x4, "EA::AutoRefCount_SP__cTreeData_ size mismatch vs pre-release PDB");
}
