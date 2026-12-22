#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cTransform; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c33e, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cLightDescription;
    }
}

namespace SP {
    class cLightEffect : public EA::Swarm::cComponentBase
    {
    public:
        cLightEffect(const SP::cLightEffect *);
        cLightEffect(EA::Swarm::cLightDescription *);
        virtual ~cLightEffect();
        virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
        virtual void Shutdown();
        virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual bool8 IsRunning();
        virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
        virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
        virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
        virtual void SetIsVisible(bool8);
    protected:
        EA::Swarm::cLightDescription * mDesc;  // 0xc
        EA::AutoRefCount_SP__cILightingWorld_ mLightingWorld;  // 0x10
        bool8 mActive;  // 0x14
        rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x18
        unsigned int mLightID;  // 0x24
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLightEffect) == 0x28, "SP::cLightEffect size mismatch vs pre-release PDB");
}
