#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b1d8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuildMipLevelsJobData;
}

namespace EA {
    class AutoRefCount_SP__cBuildMipLevelsJobData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBuildMipLevelsJobData * mpObject;  // 0x0
        AutoRefCount_SP__cBuildMipLevelsJobData_(SP::cBuildMipLevelsJobData *, EA::AutoRefCount_SP__cBuildMipLevelsJobData_::NoAddRef);
        AutoRefCount_SP__cBuildMipLevelsJobData_(const EA::AutoRefCount_SP__cBuildMipLevelsJobData_ *);
        AutoRefCount_SP__cBuildMipLevelsJobData_(SP::cBuildMipLevelsJobData *);
        AutoRefCount_SP__cBuildMipLevelsJobData_();
        ~AutoRefCount_SP__cBuildMipLevelsJobData_();
        EA::AutoRefCount_SP__cBuildMipLevelsJobData_ * operator=(SP::cBuildMipLevelsJobData *);
        SP::cBuildMipLevelsJobData * operator*();
        SP::cBuildMipLevelsJobData * operator->();
        operator SP::cBuildMipLevelsJobData *();
        void Reset();
        void Attach(SP::cBuildMipLevelsJobData *);
        SP::cBuildMipLevelsJobData * Detach();
        void * * AsPPVoidParam();
        SP::cBuildMipLevelsJobData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBuildMipLevelsJobData_) == 0x4, "EA::AutoRefCount_SP__cBuildMipLevelsJobData_ size mismatch vs pre-release PDB");
}
