#pragma once
// Generated from App1.pdb TPI stream - type_index=0x460a1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectsResources;
}

namespace EA {
    class AutoRefCount_SP__cEffectsResources_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEffectsResources * mpObject;  // 0x0
        AutoRefCount_SP__cEffectsResources_(SP::cEffectsResources *, EA::AutoRefCount_SP__cEffectsResources_::NoAddRef);
        AutoRefCount_SP__cEffectsResources_(const EA::AutoRefCount_SP__cEffectsResources_ *);
        AutoRefCount_SP__cEffectsResources_(SP::cEffectsResources *);
        AutoRefCount_SP__cEffectsResources_();
        ~AutoRefCount_SP__cEffectsResources_();
        EA::AutoRefCount_SP__cEffectsResources_ * operator=(SP::cEffectsResources *);
        SP::cEffectsResources * operator*();
        SP::cEffectsResources * operator->();
        operator SP::cEffectsResources *();
        void Reset();
        void Attach(SP::cEffectsResources *);
        SP::cEffectsResources * Detach();
        void * * AsPPVoidParam();
        SP::cEffectsResources * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEffectsResources_) == 0x4, "EA::AutoRefCount_SP__cEffectsResources_ size mismatch vs pre-release PDB");
}
