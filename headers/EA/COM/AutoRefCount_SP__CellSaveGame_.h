#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18d82, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class CellSaveGame;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__CellSaveGame_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::CellSaveGame * mpObject;  // 0x0
            AutoRefCount_SP__CellSaveGame_(SP::CellSaveGame *, EA::COM::AutoRefCount_SP__CellSaveGame_::NoAddRef);
            AutoRefCount_SP__CellSaveGame_(const EA::COM::AutoRefCount_SP__CellSaveGame_ *);
            AutoRefCount_SP__CellSaveGame_(SP::CellSaveGame *);
            AutoRefCount_SP__CellSaveGame_();
            ~AutoRefCount_SP__CellSaveGame_();
            EA::COM::AutoRefCount_SP__CellSaveGame_ * operator=(SP::CellSaveGame *);
            SP::CellSaveGame * operator*();
            SP::CellSaveGame * operator->();
            operator SP::CellSaveGame *();
            void Reset();
            void Attach(SP::CellSaveGame *);
            SP::CellSaveGame * Detach();
            void * * AsPPVoidParam();
            SP::CellSaveGame * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__CellSaveGame_) == 0x4, "EA::COM::AutoRefCount_SP__CellSaveGame_ size mismatch vs pre-release PDB");
    }
}
