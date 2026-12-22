#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
#include "SP/cGameModelEffect_cSplitController.h"
#include "SP/cGameModelEffect_cAnimationInfo.h"
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace Swarm { class cIComponent; }}
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cModelSplitterChain_.h"
#include "EA/AutoRefCount_SP__cSplitManager_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c1eb, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cGameModelDescription;
}
namespace SP {
    class cIModelManager;
}
namespace SP {
    class cIModelWorld;
}

    #include "eastl/vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_.h"
namespace SP {
class cGameModelEffect : public EA::Swarm::cComponentBase
    {
    public:
        typedef SP::cGameModelEffect_cSplitController cSplitController;
        typedef SP::cGameModelEffect_cAnimationInfo cAnimationInfo;
        cGameModelEffect(const SP::cGameModelEffect *);
        cGameModelEffect(SP::cGameModelDescription *, int);
        virtual ~cGameModelEffect();
        virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
        virtual void Shutdown();
        virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual bool8 IsRunning();
        virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
        virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
        virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
        virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
        virtual void SetIsVisible(bool8);
    protected:
        void CheckForIntersection();
        bool8 HandleSplitCommand(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *, int, int);
        SP::cGameModelDescription * mDesc;  // 0xc
        int mPackageID;  // 0x10
        bool8 mActive;  // 0x14
        bool8 mIsVisible;  // 0x15
        bool8 mIsLoaded;  // 0x16
        unsigned int mGameModelInstanceID;  // 0x18
        unsigned int mGameModelGroupID;  // 0x1c
        rw::math::fpu::Vector3Template_float_0_ mGameModelColor;  // 0x20
        float mGameModelAlpha;  // 0x2c
        float mGameModelScale;  // 0x30
        float mIntersectionRadius;  // 0x34
        EA::AutoRefCount_SP__cMWModel_ mGameModel;  // 0x38
        EA::Swarm::cTransform mComponentXform;  // 0x3c
        rw::math::fpu::Vector3Template_float_0_ mLastLocation;  // 0x74
        rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x80
        rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x88
        eastl::vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ mAnimationInfo;  // 0x90
        EA::AutoRefCount_SP__cModelSplitterChain_ mModelSplitter;  // 0xa0
        EA::AutoRefCount_SP__cSplitManager_ mSplitManager;  // 0xa4
        eastl::vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_ mSplitControllers;  // 0xa8
        SP::cIModelManager * mModelManager;  // 0xb8
        SP::cIModelWorld * mGameModelWorld;  // 0xbc
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGameModelEffect) == 0xc0, "SP::cGameModelEffect size mismatch vs pre-release PDB");
}
