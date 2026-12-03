#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3dd6b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISettings;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cSPUISettings_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cSPUISettings * mpObject;  // 0x0
            AutoRefCount_SP__cSPUISettings_(SP::cSPUISettings *, EA::COM::AutoRefCount_SP__cSPUISettings_::NoAddRef);
            AutoRefCount_SP__cSPUISettings_(const EA::COM::AutoRefCount_SP__cSPUISettings_ *);
            AutoRefCount_SP__cSPUISettings_(SP::cSPUISettings *);
            AutoRefCount_SP__cSPUISettings_();
            ~AutoRefCount_SP__cSPUISettings_();
            EA::COM::AutoRefCount_SP__cSPUISettings_ * operator=(SP::cSPUISettings *);
            SP::cSPUISettings * operator*();
            SP::cSPUISettings * operator->();
            operator SP::cSPUISettings *();
            void Reset();
            void Attach(SP::cSPUISettings *);
            SP::cSPUISettings * Detach();
            void * * AsPPVoidParam();
            SP::cSPUISettings * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cSPUISettings_) == 0x4, "EA::COM::AutoRefCount_SP__cSPUISettings_ size mismatch vs pre-release PDB");
    }
}
