#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19003, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUINewProgressBar;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cSPUINewProgressBar_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cSPUINewProgressBar * mpObject;  // 0x0
            AutoRefCount_SP__cSPUINewProgressBar_(SP::cSPUINewProgressBar *, EA::COM::AutoRefCount_SP__cSPUINewProgressBar_::NoAddRef);
            AutoRefCount_SP__cSPUINewProgressBar_(const EA::COM::AutoRefCount_SP__cSPUINewProgressBar_ *);
            AutoRefCount_SP__cSPUINewProgressBar_(SP::cSPUINewProgressBar *);
            AutoRefCount_SP__cSPUINewProgressBar_();
            ~AutoRefCount_SP__cSPUINewProgressBar_();
            EA::COM::AutoRefCount_SP__cSPUINewProgressBar_ * operator=(SP::cSPUINewProgressBar *);
            SP::cSPUINewProgressBar * operator*();
            SP::cSPUINewProgressBar * operator->();
            operator SP::cSPUINewProgressBar *();
            void Reset();
            void Attach(SP::cSPUINewProgressBar *);
            SP::cSPUINewProgressBar * Detach();
            void * * AsPPVoidParam();
            SP::cSPUINewProgressBar * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cSPUINewProgressBar_) == 0x4, "EA::COM::AutoRefCount_SP__cSPUINewProgressBar_ size mismatch vs pre-release PDB");
    }
}
