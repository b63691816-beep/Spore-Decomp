#pragma once
namespace SP { class cMaterial; }
namespace SP { class cShaderDataCustomParams; }
namespace SP { class cMaterialInfo; }
namespace SP { class cLightingInfo; }
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cTransform.h"
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
// Extracted from SP::SP::cEffectsRenderer (nested class) to break circular include.
// SP/cEffectsRenderer.h includes an eastl container of this type before cEffectsRenderer is fully parsed.
// The `using cTextureParticleSet = SP::cEffectsRenderer_cTextureParticleSet;` alias in SP/cEffectsRenderer.h preserves the original nested-name spelling.
namespace SP {
    class cEffectsRenderer_cTextureParticleSet
    {
    public:
        EA::Swarm::cITextureParticleStreamer * mStreamer;  // 0x0
        EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0x8
        EA::AutoRefCount_SP__cTextureInstance_ mTexture1;  // 0x28
        EA::AutoRefCount_SP__cTextureInstance_ mTexture2;  // 0x2c
        EA::Swarm::cBoundingBox mBoundingBox;  // 0x30
        bool8 mActive;  // 0x48
        bool8 mInActiveList;  // 0x49
        rw::math::fpu::Vector3Template_float_0_ mColor;  // 0x4c
        float mAlpha;  // 0x58
        SP::cMaterial * mMaterial;  // 0x5c
        SP::cMaterialInfo * mMaterialInfo;  // 0x60
        SP::cShaderDataCustomParams * mCodeSetParams;  // 0x64
        SP::cLightingInfo * mLightingInfo;  // 0x68
        EA::AutoRefCount_SP__cStaticBuffer_ mStaticBuffer;  // 0x6c
        cEffectsRenderer_cTextureParticleSet(const SP::cEffectsRenderer_cTextureParticleSet *);
        cEffectsRenderer_cTextureParticleSet();
        ~cEffectsRenderer_cTextureParticleSet();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
