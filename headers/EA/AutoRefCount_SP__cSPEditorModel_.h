#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18585, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorModel;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorModel_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorModel * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorModel_(SP::cSPEditorModel *, EA::AutoRefCount_SP__cSPEditorModel_::NoAddRef);
        AutoRefCount_SP__cSPEditorModel_(const EA::AutoRefCount_SP__cSPEditorModel_ *);
        AutoRefCount_SP__cSPEditorModel_(SP::cSPEditorModel *);
        AutoRefCount_SP__cSPEditorModel_();
        ~AutoRefCount_SP__cSPEditorModel_();
        EA::AutoRefCount_SP__cSPEditorModel_ * operator=(SP::cSPEditorModel *);
        SP::cSPEditorModel * operator*();
        SP::cSPEditorModel * operator->();
        operator SP::cSPEditorModel *();
        void Reset();
        void Attach(SP::cSPEditorModel *);
        SP::cSPEditorModel * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorModel * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorModel_) == 0x4, "EA::AutoRefCount_SP__cSPEditorModel_ size mismatch vs pre-release PDB");
}
