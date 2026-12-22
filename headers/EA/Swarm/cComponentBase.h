#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIComponent; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cTransform; }}
#include "EA/Swarm/cIComponent.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x245cc, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cComponentBase : public EA::Swarm::cIComponent, public EA::RefCountTemplate_int_
        {
        public:
            virtual ~cComponentBase();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType) = 0;
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType) = 0;
            virtual bool8 IsRunning() = 0;
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            virtual void SetIsVisible(bool8);
            virtual void SetChainEffect(EA::Swarm::cIComponent *);
            virtual void SwitchDescription(EA::Swarm::cDescription *);
            virtual int AddRef();
            virtual int Release();
            cComponentBase(const EA::Swarm::cComponentBase *);
            cComponentBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cComponentBase) == 0xc, "EA::Swarm::cComponentBase size mismatch vs pre-release PDB");
    }
}
