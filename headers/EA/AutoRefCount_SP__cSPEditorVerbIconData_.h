#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38af1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorVerbIconData;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorVerbIconData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorVerbIconData * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorVerbIconData_(SP::cSPEditorVerbIconData *, EA::AutoRefCount_SP__cSPEditorVerbIconData_::NoAddRef);
        AutoRefCount_SP__cSPEditorVerbIconData_(const EA::AutoRefCount_SP__cSPEditorVerbIconData_ *);
        AutoRefCount_SP__cSPEditorVerbIconData_(SP::cSPEditorVerbIconData *);
        AutoRefCount_SP__cSPEditorVerbIconData_();
        ~AutoRefCount_SP__cSPEditorVerbIconData_();
        EA::AutoRefCount_SP__cSPEditorVerbIconData_ * operator=(SP::cSPEditorVerbIconData *);
        SP::cSPEditorVerbIconData * operator*();
        SP::cSPEditorVerbIconData * operator->();
        operator SP::cSPEditorVerbIconData *();
        void Reset();
        void Attach(SP::cSPEditorVerbIconData *);
        SP::cSPEditorVerbIconData * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorVerbIconData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorVerbIconData_) == 0x4, "EA::AutoRefCount_SP__cSPEditorVerbIconData_ size mismatch vs pre-release PDB");
}
