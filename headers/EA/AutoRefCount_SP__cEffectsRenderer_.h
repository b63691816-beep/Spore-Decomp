#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4aeab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectsRenderer;
}

namespace EA {
    class AutoRefCount_SP__cEffectsRenderer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEffectsRenderer * mpObject;  // 0x0
        AutoRefCount_SP__cEffectsRenderer_(SP::cEffectsRenderer *, EA::AutoRefCount_SP__cEffectsRenderer_::NoAddRef);
        AutoRefCount_SP__cEffectsRenderer_(const EA::AutoRefCount_SP__cEffectsRenderer_ *);
        AutoRefCount_SP__cEffectsRenderer_(SP::cEffectsRenderer *);
        AutoRefCount_SP__cEffectsRenderer_();
        ~AutoRefCount_SP__cEffectsRenderer_();
        EA::AutoRefCount_SP__cEffectsRenderer_ * operator=(SP::cEffectsRenderer *);
        SP::cEffectsRenderer * operator*();
        SP::cEffectsRenderer * operator->();
        operator SP::cEffectsRenderer *();
        void Reset();
        void Attach(SP::cEffectsRenderer *);
        SP::cEffectsRenderer * Detach();
        void * * AsPPVoidParam();
        SP::cEffectsRenderer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEffectsRenderer_) == 0x4, "EA::AutoRefCount_SP__cEffectsRenderer_ size mismatch vs pre-release PDB");
}
