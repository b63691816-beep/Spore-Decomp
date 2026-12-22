#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cb6f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cCookie;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__Pollen__cCookie_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::Pollen::cCookie * mpObject;  // 0x0
            AutoRefCount_SP__Pollen__cCookie_(SP::Pollen::cCookie *, EA::COM::AutoRefCount_SP__Pollen__cCookie_::NoAddRef);
            AutoRefCount_SP__Pollen__cCookie_(const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
            AutoRefCount_SP__Pollen__cCookie_(SP::Pollen::cCookie *);
            AutoRefCount_SP__Pollen__cCookie_();
            ~AutoRefCount_SP__Pollen__cCookie_();
            EA::COM::AutoRefCount_SP__Pollen__cCookie_ * operator=(SP::Pollen::cCookie *);
            SP::Pollen::cCookie * operator*();
            SP::Pollen::cCookie * operator->();
            operator SP::Pollen::cCookie *();
            void Reset();
            void Attach(SP::Pollen::cCookie *);
            SP::Pollen::cCookie * Detach();
            void * * AsPPVoidParam();
            SP::Pollen::cCookie * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__Pollen__cCookie_) == 0x4, "EA::COM::AutoRefCount_SP__Pollen__cCookie_ size mismatch vs pre-release PDB");
    }
}
