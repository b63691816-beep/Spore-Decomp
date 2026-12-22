#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e3a2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class CookieHandler;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__Pollen__CookieHandler_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::Pollen::CookieHandler * mpObject;  // 0x0
            AutoRefCount_SP__Pollen__CookieHandler_(SP::Pollen::CookieHandler *, EA::COM::AutoRefCount_SP__Pollen__CookieHandler_::NoAddRef);
            AutoRefCount_SP__Pollen__CookieHandler_(const EA::COM::AutoRefCount_SP__Pollen__CookieHandler_ *);
            AutoRefCount_SP__Pollen__CookieHandler_(SP::Pollen::CookieHandler *);
            AutoRefCount_SP__Pollen__CookieHandler_();
            ~AutoRefCount_SP__Pollen__CookieHandler_();
            EA::COM::AutoRefCount_SP__Pollen__CookieHandler_ * operator=(SP::Pollen::CookieHandler *);
            SP::Pollen::CookieHandler * operator*();
            SP::Pollen::CookieHandler * operator->();
            operator SP::Pollen::CookieHandler *();
            void Reset();
            void Attach(SP::Pollen::CookieHandler *);
            SP::Pollen::CookieHandler * Detach();
            void * * AsPPVoidParam();
            SP::Pollen::CookieHandler * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__Pollen__CookieHandler_) == 0x4, "EA::COM::AutoRefCount_SP__Pollen__CookieHandler_ size mismatch vs pre-release PDB");
    }
}
