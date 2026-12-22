#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18f6e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILightingWorld;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cILightingWorld_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cILightingWorld * mpObject;  // 0x0
            AutoRefCount_SP__cILightingWorld_(SP::cILightingWorld *, EA::COM::AutoRefCount_SP__cILightingWorld_::NoAddRef);
            AutoRefCount_SP__cILightingWorld_(const EA::COM::AutoRefCount_SP__cILightingWorld_ *);
            AutoRefCount_SP__cILightingWorld_(SP::cILightingWorld *);
            AutoRefCount_SP__cILightingWorld_();
            ~AutoRefCount_SP__cILightingWorld_();
            EA::COM::AutoRefCount_SP__cILightingWorld_ * operator=(SP::cILightingWorld *);
            SP::cILightingWorld * operator*();
            SP::cILightingWorld * operator->();
            operator SP::cILightingWorld *();
            void Reset();
            void Attach(SP::cILightingWorld *);
            SP::cILightingWorld * Detach();
            void * * AsPPVoidParam();
            SP::cILightingWorld * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cILightingWorld_) == 0x4, "EA::COM::AutoRefCount_SP__cILightingWorld_ size mismatch vs pre-release PDB");
    }
}
