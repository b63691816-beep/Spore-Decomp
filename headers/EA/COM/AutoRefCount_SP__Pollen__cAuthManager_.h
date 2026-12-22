#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3ddd8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cAuthManager;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__Pollen__cAuthManager_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::Pollen::cAuthManager * mpObject;  // 0x0
            AutoRefCount_SP__Pollen__cAuthManager_(SP::Pollen::cAuthManager *, EA::COM::AutoRefCount_SP__Pollen__cAuthManager_::NoAddRef);
            AutoRefCount_SP__Pollen__cAuthManager_(const EA::COM::AutoRefCount_SP__Pollen__cAuthManager_ *);
            AutoRefCount_SP__Pollen__cAuthManager_(SP::Pollen::cAuthManager *);
            AutoRefCount_SP__Pollen__cAuthManager_();
            ~AutoRefCount_SP__Pollen__cAuthManager_();
            EA::COM::AutoRefCount_SP__Pollen__cAuthManager_ * operator=(SP::Pollen::cAuthManager *);
            SP::Pollen::cAuthManager * operator*();
            SP::Pollen::cAuthManager * operator->();
            operator SP::Pollen::cAuthManager *();
            void Reset();
            void Attach(SP::Pollen::cAuthManager *);
            SP::Pollen::cAuthManager * Detach();
            void * * AsPPVoidParam();
            SP::Pollen::cAuthManager * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__Pollen__cAuthManager_) == 0x4, "EA::COM::AutoRefCount_SP__Pollen__cAuthManager_ size mismatch vs pre-release PDB");
    }
}
