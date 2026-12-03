#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "cSPQuaternion.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace SP { class cMapKernel; }
namespace SP { class cRibbonBrushPoly; }
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_SP__cBrushVertex_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x576de, size=0xd4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cTerrainBrushDescription;
}

namespace SP {
    class cTerrainBrushEffect : public EA::Swarm::cComponentBase
    {
    public:
        cTerrainBrushEffect(const SP::cTerrainBrushEffect *);
        cTerrainBrushEffect(SP::cTerrainBrushDescription *);
        virtual ~cTerrainBrushEffect();
        virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
        virtual void Shutdown();
        virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual bool8 IsRunning();
        virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
        virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
        virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
        void ApplyBrush(const cSPVector3 *, const cSPQuaternion *, float, float, const SP::cMapKernel *);
        void ApplyGlobalBrush(float, const SP::cMapKernel *);
        void ApplyRibbonBrush(float, int, SP::cRibbonBrushPoly *, const SP::cMapKernel *);
    protected:
        void BuildRibbonBrush();
        const SP::cTerrainBrushDescription * mDesc;  // 0xc
        bool8 mActive;  // 0x10
        EA::Swarm::cTransform mTransform;  // 0x14
        float mSize;  // 0x4c
        EA::Swarm::cTransform mPreviousTransform;  // 0x50
        float mPreviousSize;  // 0x88
        bool8 mPreviousValuesInitialized;  // 0x8c
        float mAccumulatedTime;  // 0x90
        float mLODSizeScale;  // 0x94
        float mIntensityScale;  // 0x98
        float mOverallTime;  // 0x9c
        float mInvLifetime;  // 0xa0
        float mLifeTime;  // 0xa4
        bool8 mDoSpacing;  // 0xa8
        bool8 mDoSpacingVary;  // 0xa9
        float mSpacingVaryVal;  // 0xac
        float mDistTraveled;  // 0xb0
        float mUserLevelParm;  // 0xb4
        float mUserSizeParm;  // 0xb8
        float mLevelValue;  // 0xbc
        EA::AutoRefCount_SP__cTextureInstance_ mpTexture;  // 0xc0
        eastl::vector_SP__cBrushVertex_eastl__sp_vector_allocator_ mRibbonBrushList;  // 0xc4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainBrushEffect) == 0xd4, "SP::cTerrainBrushEffect size mismatch vs pre-release PDB");
}
