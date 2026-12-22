#pragma once
namespace SP { class cMaterial; }
namespace SP { class cMaterialInfo; }
namespace SP { class cLightingInfo; }
#include "EA/Swarm/cTransform.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
// Extracted from SP::SP::cEffectsRenderer (nested class) to break circular include.
// SP/cEffectsRenderer.h includes an eastl container of this type before cEffectsRenderer is fully parsed.
// The `using cSingleModel = SP::cEffectsRenderer_cSingleModel;` alias in SP/cEffectsRenderer.h preserves the original nested-name spelling.
namespace SP {
    class cEffectsRenderer_cSingleModel
    {
    public:
        EA::AutoRefCount_SP__cEffectsModel_ mModel;  // 0x0
        rw::math::fpu::Vector3Template_float_0_ mColor;  // 0x4
        float mAlpha;  // 0x10
        float mInitialSize;  // 0x14
        EA::Swarm::cTransform mTransform;  // 0x18
        bool8 mActive;  // 0x50
        bool8 mInActiveList;  // 0x51
        SP::cMaterial * mMaterial;  // 0x54
        SP::cMaterialInfo * mMaterialInfo;  // 0x58
        SP::cLightingInfo * mLightingInfo;  // 0x5c
        cEffectsRenderer_cSingleModel(const SP::cEffectsRenderer_cSingleModel *);
        cEffectsRenderer_cSingleModel();
        ~cEffectsRenderer_cSingleModel();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
