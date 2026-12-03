#pragma once
// Generated from App1.pdb TPI stream - type_index=0x28302, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameData;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cGameData_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cGameData * mpObject;  // 0x0
            AutoRefCount_SP__cGameData_(SP::cGameData *, EA::COM::AutoRefCount_SP__cGameData_::NoAddRef);
            AutoRefCount_SP__cGameData_(const EA::COM::AutoRefCount_SP__cGameData_ *);
            AutoRefCount_SP__cGameData_(SP::cGameData *);
            AutoRefCount_SP__cGameData_();
            ~AutoRefCount_SP__cGameData_();
            EA::COM::AutoRefCount_SP__cGameData_ * operator=(SP::cGameData *);
            SP::cGameData * operator*();
            SP::cGameData * operator->();
            operator SP::cGameData *();
            void Reset();
            void Attach(SP::cGameData *);
            SP::cGameData * Detach();
            void * * AsPPVoidParam();
            SP::cGameData * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cGameData_) == 0x4, "EA::COM::AutoRefCount_SP__cGameData_ size mismatch vs pre-release PDB");
    }
}
