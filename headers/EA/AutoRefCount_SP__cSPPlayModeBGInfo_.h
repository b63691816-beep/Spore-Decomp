#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ec33, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayModeBGInfo;
}

namespace EA {
    class AutoRefCount_SP__cSPPlayModeBGInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlayModeBGInfo * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlayModeBGInfo_(SP::cSPPlayModeBGInfo *, EA::AutoRefCount_SP__cSPPlayModeBGInfo_::NoAddRef);
        AutoRefCount_SP__cSPPlayModeBGInfo_(const EA::AutoRefCount_SP__cSPPlayModeBGInfo_ *);
        AutoRefCount_SP__cSPPlayModeBGInfo_(SP::cSPPlayModeBGInfo *);
        AutoRefCount_SP__cSPPlayModeBGInfo_();
        ~AutoRefCount_SP__cSPPlayModeBGInfo_();
        EA::AutoRefCount_SP__cSPPlayModeBGInfo_ * operator=(SP::cSPPlayModeBGInfo *);
        SP::cSPPlayModeBGInfo * operator*();
        SP::cSPPlayModeBGInfo * operator->();
        operator SP::cSPPlayModeBGInfo *();
        void Reset();
        void Attach(SP::cSPPlayModeBGInfo *);
        SP::cSPPlayModeBGInfo * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlayModeBGInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlayModeBGInfo_) == 0x4, "EA::AutoRefCount_SP__cSPPlayModeBGInfo_ size mismatch vs pre-release PDB");
}
