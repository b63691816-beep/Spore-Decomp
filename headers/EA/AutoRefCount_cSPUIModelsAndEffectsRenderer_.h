#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1bddc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIModelsAndEffectsRenderer;

namespace EA {
    class AutoRefCount_cSPUIModelsAndEffectsRenderer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIModelsAndEffectsRenderer * mpObject;  // 0x0
        AutoRefCount_cSPUIModelsAndEffectsRenderer_(cSPUIModelsAndEffectsRenderer *, EA::AutoRefCount_cSPUIModelsAndEffectsRenderer_::NoAddRef);
        AutoRefCount_cSPUIModelsAndEffectsRenderer_(const EA::AutoRefCount_cSPUIModelsAndEffectsRenderer_ *);
        AutoRefCount_cSPUIModelsAndEffectsRenderer_(cSPUIModelsAndEffectsRenderer *);
        AutoRefCount_cSPUIModelsAndEffectsRenderer_();
        ~AutoRefCount_cSPUIModelsAndEffectsRenderer_();
        EA::AutoRefCount_cSPUIModelsAndEffectsRenderer_ * operator=(cSPUIModelsAndEffectsRenderer *);
        cSPUIModelsAndEffectsRenderer * operator*();
        cSPUIModelsAndEffectsRenderer * operator->();
        operator cSPUIModelsAndEffectsRenderer *();
        void Reset();
        void Attach(cSPUIModelsAndEffectsRenderer *);
        cSPUIModelsAndEffectsRenderer * Detach();
        void * * AsPPVoidParam();
        cSPUIModelsAndEffectsRenderer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIModelsAndEffectsRenderer_) == 0x4, "EA::AutoRefCount_cSPUIModelsAndEffectsRenderer_ size mismatch vs pre-release PDB");
}
