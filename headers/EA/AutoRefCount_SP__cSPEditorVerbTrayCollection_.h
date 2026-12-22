#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a0ba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorVerbTrayCollection;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorVerbTrayCollection_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorVerbTrayCollection * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorVerbTrayCollection_(SP::cSPEditorVerbTrayCollection *, EA::AutoRefCount_SP__cSPEditorVerbTrayCollection_::NoAddRef);
        AutoRefCount_SP__cSPEditorVerbTrayCollection_(const EA::AutoRefCount_SP__cSPEditorVerbTrayCollection_ *);
        AutoRefCount_SP__cSPEditorVerbTrayCollection_(SP::cSPEditorVerbTrayCollection *);
        AutoRefCount_SP__cSPEditorVerbTrayCollection_();
        ~AutoRefCount_SP__cSPEditorVerbTrayCollection_();
        EA::AutoRefCount_SP__cSPEditorVerbTrayCollection_ * operator=(SP::cSPEditorVerbTrayCollection *);
        SP::cSPEditorVerbTrayCollection * operator*();
        SP::cSPEditorVerbTrayCollection * operator->();
        operator SP::cSPEditorVerbTrayCollection *();
        void Reset();
        void Attach(SP::cSPEditorVerbTrayCollection *);
        SP::cSPEditorVerbTrayCollection * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorVerbTrayCollection * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorVerbTrayCollection_) == 0x4, "EA::AutoRefCount_SP__cSPEditorVerbTrayCollection_ size mismatch vs pre-release PDB");
}
