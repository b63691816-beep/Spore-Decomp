#pragma once
#include "eastl/sp_vector_allocator.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSplitManager.h"
#include "SP/cSplitManager.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace SP { class cSplitControllerData; }
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_SP__cSplitManager_.h"
#include "eastl/vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c600, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cGlobalParams;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cSplitControllerDescription;
}

namespace SP {
    class cSplitControllerEffect : public EA::Swarm::cComponentBase
    {
    public:
        cSplitControllerEffect(const SP::cSplitControllerEffect *);
        cSplitControllerEffect(SP::cSplitControllerDescription *);
        virtual ~cSplitControllerEffect();
        virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
        virtual void Shutdown();
        virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual bool8 IsRunning();
        virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
    protected:
        SP::cSplitControllerDescription * mDesc;  // 0xc
        EA::Swarm::cGlobalParams * mGlobalParams;  // 0x10
        bool8 mActive;  // 0x14
        EA::AutoRefCount_SP__cSplitManager_ mSplitManager;  // 0x18
        eastl::vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_ mSplitInstanceRefList;  // 0x1c
        EA::Swarm::cTransform mTransform;  // 0x2c
        rw::math::fpu::Vector3Template_float_0_ mOrigin;  // 0x64
        void SetSplitControllerData(SP::cSplitControllerData *);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSplitControllerEffect) == 0x70, "SP::cSplitControllerEffect size mismatch vs pre-release PDB");
}
