#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3aee6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAnimatedCreatureData;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorAnimatedCreatureData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorAnimatedCreatureData * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorAnimatedCreatureData_(SP::cSPEditorAnimatedCreatureData *, EA::AutoRefCount_SP__cSPEditorAnimatedCreatureData_::NoAddRef);
        AutoRefCount_SP__cSPEditorAnimatedCreatureData_(const EA::AutoRefCount_SP__cSPEditorAnimatedCreatureData_ *);
        AutoRefCount_SP__cSPEditorAnimatedCreatureData_(SP::cSPEditorAnimatedCreatureData *);
        AutoRefCount_SP__cSPEditorAnimatedCreatureData_();
        ~AutoRefCount_SP__cSPEditorAnimatedCreatureData_();
        EA::AutoRefCount_SP__cSPEditorAnimatedCreatureData_ * operator=(SP::cSPEditorAnimatedCreatureData *);
        SP::cSPEditorAnimatedCreatureData * operator*();
        SP::cSPEditorAnimatedCreatureData * operator->();
        operator SP::cSPEditorAnimatedCreatureData *();
        void Reset();
        void Attach(SP::cSPEditorAnimatedCreatureData *);
        SP::cSPEditorAnimatedCreatureData * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorAnimatedCreatureData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorAnimatedCreatureData_) == 0x4, "EA::AutoRefCount_SP__cSPEditorAnimatedCreatureData_ size mismatch vs pre-release PDB");
}
