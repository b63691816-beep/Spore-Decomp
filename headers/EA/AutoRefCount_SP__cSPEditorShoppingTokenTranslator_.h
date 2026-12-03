#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3bd3d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorShoppingTokenTranslator;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorShoppingTokenTranslator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorShoppingTokenTranslator * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorShoppingTokenTranslator_(SP::cSPEditorShoppingTokenTranslator *, EA::AutoRefCount_SP__cSPEditorShoppingTokenTranslator_::NoAddRef);
        AutoRefCount_SP__cSPEditorShoppingTokenTranslator_(const EA::AutoRefCount_SP__cSPEditorShoppingTokenTranslator_ *);
        AutoRefCount_SP__cSPEditorShoppingTokenTranslator_(SP::cSPEditorShoppingTokenTranslator *);
        AutoRefCount_SP__cSPEditorShoppingTokenTranslator_();
        ~AutoRefCount_SP__cSPEditorShoppingTokenTranslator_();
        EA::AutoRefCount_SP__cSPEditorShoppingTokenTranslator_ * operator=(SP::cSPEditorShoppingTokenTranslator *);
        SP::cSPEditorShoppingTokenTranslator * operator*();
        SP::cSPEditorShoppingTokenTranslator * operator->();
        operator SP::cSPEditorShoppingTokenTranslator *();
        void Reset();
        void Attach(SP::cSPEditorShoppingTokenTranslator *);
        SP::cSPEditorShoppingTokenTranslator * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorShoppingTokenTranslator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorShoppingTokenTranslator_) == 0x4, "EA::AutoRefCount_SP__cSPEditorShoppingTokenTranslator_ size mismatch vs pre-release PDB");
}
