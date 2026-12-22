#pragma once
// Generated from App1.pdb TPI stream - type_index=0x582fe, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapJobInfo;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapJobInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapJobInfo * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapJobInfo_(SP::cTerrainMapJobInfo *, EA::AutoRefCount_SP__cTerrainMapJobInfo_::NoAddRef);
        AutoRefCount_SP__cTerrainMapJobInfo_(const EA::AutoRefCount_SP__cTerrainMapJobInfo_ *);
        AutoRefCount_SP__cTerrainMapJobInfo_(SP::cTerrainMapJobInfo *);
        AutoRefCount_SP__cTerrainMapJobInfo_();
        ~AutoRefCount_SP__cTerrainMapJobInfo_();
        EA::AutoRefCount_SP__cTerrainMapJobInfo_ * operator=(SP::cTerrainMapJobInfo *);
        SP::cTerrainMapJobInfo * operator*();
        SP::cTerrainMapJobInfo * operator->();
        operator SP::cTerrainMapJobInfo *();
        void Reset();
        void Attach(SP::cTerrainMapJobInfo *);
        SP::cTerrainMapJobInfo * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapJobInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapJobInfo_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapJobInfo_ size mismatch vs pre-release PDB");
}
