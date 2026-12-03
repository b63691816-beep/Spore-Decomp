#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc1f4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Editor {
        class cEditorResultData;
    }
}

namespace EA {
    class AutoRefCount_SP__Editor__cEditorResultData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Editor::cEditorResultData * mpObject;  // 0x0
        AutoRefCount_SP__Editor__cEditorResultData_(SP::Editor::cEditorResultData *, EA::AutoRefCount_SP__Editor__cEditorResultData_::NoAddRef);
        AutoRefCount_SP__Editor__cEditorResultData_(const EA::AutoRefCount_SP__Editor__cEditorResultData_ *);
        AutoRefCount_SP__Editor__cEditorResultData_(SP::Editor::cEditorResultData *);
        AutoRefCount_SP__Editor__cEditorResultData_();
        ~AutoRefCount_SP__Editor__cEditorResultData_();
        EA::AutoRefCount_SP__Editor__cEditorResultData_ * operator=(SP::Editor::cEditorResultData *);
        SP::Editor::cEditorResultData * operator*();
        SP::Editor::cEditorResultData * operator->();
        operator SP::Editor::cEditorResultData *();
        void Reset();
        void Attach(SP::Editor::cEditorResultData *);
        SP::Editor::cEditorResultData * Detach();
        void * * AsPPVoidParam();
        SP::Editor::cEditorResultData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Editor__cEditorResultData_) == 0x4, "EA::AutoRefCount_SP__Editor__cEditorResultData_ size mismatch vs pre-release PDB");
}
