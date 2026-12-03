#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40228, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWriteJobInfo;
}

namespace EA {
    class AutoRefCount_SP__cWriteJobInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cWriteJobInfo * mpObject;  // 0x0
        AutoRefCount_SP__cWriteJobInfo_(SP::cWriteJobInfo *, EA::AutoRefCount_SP__cWriteJobInfo_::NoAddRef);
        AutoRefCount_SP__cWriteJobInfo_(const EA::AutoRefCount_SP__cWriteJobInfo_ *);
        AutoRefCount_SP__cWriteJobInfo_(SP::cWriteJobInfo *);
        AutoRefCount_SP__cWriteJobInfo_();
        ~AutoRefCount_SP__cWriteJobInfo_();
        EA::AutoRefCount_SP__cWriteJobInfo_ * operator=(SP::cWriteJobInfo *);
        SP::cWriteJobInfo * operator*();
        SP::cWriteJobInfo * operator->();
        operator SP::cWriteJobInfo *();
        void Reset();
        void Attach(SP::cWriteJobInfo *);
        SP::cWriteJobInfo * Detach();
        void * * AsPPVoidParam();
        SP::cWriteJobInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cWriteJobInfo_) == 0x4, "EA::AutoRefCount_SP__cWriteJobInfo_ size mismatch vs pre-release PDB");
}
