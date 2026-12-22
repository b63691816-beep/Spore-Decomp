#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b1f3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDXTCompressJobData;
}

namespace EA {
    class AutoRefCount_SP__cDXTCompressJobData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDXTCompressJobData * mpObject;  // 0x0
        AutoRefCount_SP__cDXTCompressJobData_(SP::cDXTCompressJobData *, EA::AutoRefCount_SP__cDXTCompressJobData_::NoAddRef);
        AutoRefCount_SP__cDXTCompressJobData_(const EA::AutoRefCount_SP__cDXTCompressJobData_ *);
        AutoRefCount_SP__cDXTCompressJobData_(SP::cDXTCompressJobData *);
        AutoRefCount_SP__cDXTCompressJobData_();
        ~AutoRefCount_SP__cDXTCompressJobData_();
        EA::AutoRefCount_SP__cDXTCompressJobData_ * operator=(SP::cDXTCompressJobData *);
        SP::cDXTCompressJobData * operator*();
        SP::cDXTCompressJobData * operator->();
        operator SP::cDXTCompressJobData *();
        void Reset();
        void Attach(SP::cDXTCompressJobData *);
        SP::cDXTCompressJobData * Detach();
        void * * AsPPVoidParam();
        SP::cDXTCompressJobData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDXTCompressJobData_) == 0x4, "EA::AutoRefCount_SP__cDXTCompressJobData_ size mismatch vs pre-release PDB");
}
