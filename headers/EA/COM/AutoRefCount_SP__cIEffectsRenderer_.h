#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18f84, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIEffectsRenderer;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cIEffectsRenderer_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cIEffectsRenderer * mpObject;  // 0x0
            AutoRefCount_SP__cIEffectsRenderer_(SP::cIEffectsRenderer *, EA::COM::AutoRefCount_SP__cIEffectsRenderer_::NoAddRef);
            AutoRefCount_SP__cIEffectsRenderer_(const EA::COM::AutoRefCount_SP__cIEffectsRenderer_ *);
            AutoRefCount_SP__cIEffectsRenderer_(SP::cIEffectsRenderer *);
            AutoRefCount_SP__cIEffectsRenderer_();
            ~AutoRefCount_SP__cIEffectsRenderer_();
            EA::COM::AutoRefCount_SP__cIEffectsRenderer_ * operator=(SP::cIEffectsRenderer *);
            SP::cIEffectsRenderer * operator*();
            SP::cIEffectsRenderer * operator->();
            operator SP::cIEffectsRenderer *();
            void Reset();
            void Attach(SP::cIEffectsRenderer *);
            SP::cIEffectsRenderer * Detach();
            void * * AsPPVoidParam();
            SP::cIEffectsRenderer * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cIEffectsRenderer_) == 0x4, "EA::COM::AutoRefCount_SP__cIEffectsRenderer_ size mismatch vs pre-release PDB");
    }
}
