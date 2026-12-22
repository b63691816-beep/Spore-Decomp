#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57f42, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainScriptDescription;
}

namespace EA {
    class AutoRefCount_SP__cTerrainScriptDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainScriptDescription * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainScriptDescription_(SP::cTerrainScriptDescription *, EA::AutoRefCount_SP__cTerrainScriptDescription_::NoAddRef);
        AutoRefCount_SP__cTerrainScriptDescription_(const EA::AutoRefCount_SP__cTerrainScriptDescription_ *);
        AutoRefCount_SP__cTerrainScriptDescription_(SP::cTerrainScriptDescription *);
        AutoRefCount_SP__cTerrainScriptDescription_();
        ~AutoRefCount_SP__cTerrainScriptDescription_();
        EA::AutoRefCount_SP__cTerrainScriptDescription_ * operator=(SP::cTerrainScriptDescription *);
        SP::cTerrainScriptDescription * operator*();
        SP::cTerrainScriptDescription * operator->();
        operator SP::cTerrainScriptDescription *();
        void Reset();
        void Attach(SP::cTerrainScriptDescription *);
        SP::cTerrainScriptDescription * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainScriptDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainScriptDescription_) == 0x4, "EA::AutoRefCount_SP__cTerrainScriptDescription_ size mismatch vs pre-release PDB");
}
