#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40102, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLoadJobInfo;
}

namespace EA {
    class AutoRefCount_SP__cLoadJobInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cLoadJobInfo * mpObject;  // 0x0
        AutoRefCount_SP__cLoadJobInfo_(SP::cLoadJobInfo *, EA::AutoRefCount_SP__cLoadJobInfo_::NoAddRef);
        AutoRefCount_SP__cLoadJobInfo_(const EA::AutoRefCount_SP__cLoadJobInfo_ *);
        AutoRefCount_SP__cLoadJobInfo_(SP::cLoadJobInfo *);
        AutoRefCount_SP__cLoadJobInfo_();
        ~AutoRefCount_SP__cLoadJobInfo_();
        EA::AutoRefCount_SP__cLoadJobInfo_ * operator=(SP::cLoadJobInfo *);
        SP::cLoadJobInfo * operator*();
        SP::cLoadJobInfo * operator->();
        operator SP::cLoadJobInfo *();
        void Reset();
        void Attach(SP::cLoadJobInfo *);
        SP::cLoadJobInfo * Detach();
        void * * AsPPVoidParam();
        SP::cLoadJobInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cLoadJobInfo_) == 0x4, "EA::AutoRefCount_SP__cLoadJobInfo_ size mismatch vs pre-release PDB");
}
