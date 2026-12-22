#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1931d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Editor {
        class cEditorLaunchData;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__Editor__cEditorLaunchData_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::Editor::cEditorLaunchData * mpObject;  // 0x0
            AutoRefCount_SP__Editor__cEditorLaunchData_(SP::Editor::cEditorLaunchData *, EA::COM::AutoRefCount_SP__Editor__cEditorLaunchData_::NoAddRef);
            AutoRefCount_SP__Editor__cEditorLaunchData_(const EA::COM::AutoRefCount_SP__Editor__cEditorLaunchData_ *);
            AutoRefCount_SP__Editor__cEditorLaunchData_(SP::Editor::cEditorLaunchData *);
            AutoRefCount_SP__Editor__cEditorLaunchData_();
            ~AutoRefCount_SP__Editor__cEditorLaunchData_();
            EA::COM::AutoRefCount_SP__Editor__cEditorLaunchData_ * operator=(SP::Editor::cEditorLaunchData *);
            SP::Editor::cEditorLaunchData * operator*();
            SP::Editor::cEditorLaunchData * operator->();
            operator SP::Editor::cEditorLaunchData *();
            void Reset();
            void Attach(SP::Editor::cEditorLaunchData *);
            SP::Editor::cEditorLaunchData * Detach();
            void * * AsPPVoidParam();
            SP::Editor::cEditorLaunchData * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__Editor__cEditorLaunchData_) == 0x4, "EA::COM::AutoRefCount_SP__Editor__cEditorLaunchData_ size mismatch vs pre-release PDB");
    }
}
