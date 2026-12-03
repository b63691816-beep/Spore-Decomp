#pragma once
namespace SP { class cMaterial; }
namespace rw { namespace graphics { class VertexDescriptor; }}
namespace SP { class cMaterialInfo; }
namespace SP { class cLightingInfo; }
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cTransform.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
// Extracted from SP::SP::cEffectsRenderer (nested class) to break circular include.
// SP/cEffectsRenderer.h includes an eastl container of this type before cEffectsRenderer is fully parsed.
// The `using cModelParticleSet = SP::cEffectsRenderer_cModelParticleSet;` alias in SP/cEffectsRenderer.h preserves the original nested-name spelling.
namespace SP {
    class cEffectsRenderer_cModelParticleSet
    {
    public:
        EA::Swarm::cIModelParticleStreamer * mStreamer;  // 0x0
        EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0x8
        EA::AutoRefCount_SP__cEffectsModel_ mModel;  // 0x28
        EA::Swarm::cBoundingBox mBoundingBox;  // 0x2c
        float mMaxScale;  // 0x44
        bool8 mActive;  // 0x48
        bool8 mInActiveList;  // 0x49
        rw::math::fpu::Vector3Template_float_0_ mColor;  // 0x4c
        float mAlpha;  // 0x58
        SP::cMaterial * mMaterial;  // 0x5c
        SP::cMaterialInfo * mMaterialInfo;  // 0x60
        SP::cLightingInfo * mLightingInfo;  // 0x64
        rw::graphics::VertexDescriptor * mInstanceDispatchVDesc;  // 0x68
        int mObjID;  // 0x6c
        cEffectsRenderer_cModelParticleSet(const SP::cEffectsRenderer_cModelParticleSet *);
        cEffectsRenderer_cModelParticleSet();
        ~cEffectsRenderer_cModelParticleSet();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
