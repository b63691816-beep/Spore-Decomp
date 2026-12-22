#pragma once
// Generated from App1.pdb TPI stream - type_index=0xea48, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribeTool;
}

namespace EA {
    class AutoRefCount_SP__cTribeTool_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTribeTool * mpObject;  // 0x0
        AutoRefCount_SP__cTribeTool_(SP::cTribeTool *, EA::AutoRefCount_SP__cTribeTool_::NoAddRef);
        AutoRefCount_SP__cTribeTool_(const EA::AutoRefCount_SP__cTribeTool_ *);
        AutoRefCount_SP__cTribeTool_(SP::cTribeTool *);
        AutoRefCount_SP__cTribeTool_();
        ~AutoRefCount_SP__cTribeTool_();
        EA::AutoRefCount_SP__cTribeTool_ * operator=(SP::cTribeTool *);
        SP::cTribeTool * operator*();
        SP::cTribeTool * operator->();
        operator SP::cTribeTool *();
        void Reset();
        void Attach(SP::cTribeTool *);
        SP::cTribeTool * Detach();
        void * * AsPPVoidParam();
        SP::cTribeTool * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTribeTool_) == 0x4, "EA::AutoRefCount_SP__cTribeTool_ size mismatch vs pre-release PDB");
}
