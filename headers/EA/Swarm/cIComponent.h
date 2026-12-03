#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cTransform; }}
// Generated from App1.pdb TPI stream - type_index=0xf2e0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIComponent
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tInternalParamType {
                kParamInternalStart = 256,
                kParamInternalLODScale = 257,
                kMaxInternalParams = 258,
            };
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *) = 0;
            virtual void Shutdown() = 0;
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType) = 0;
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType) = 0;
            virtual bool8 IsRunning() = 0;
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *) = 0;
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *) = 0;
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int) = 0;
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int) = 0;
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *) = 0;
            virtual void SetIsVisible(bool8) = 0;
            virtual void SetChainEffect(EA::Swarm::cIComponent *) = 0;
            virtual void SwitchDescription(EA::Swarm::cDescription *) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            bool8 SetFloatParamsInternal(EA::Swarm::cIComponent::tInternalParamType, const float *, int);
            bool8 SetUnknownParamInternal(EA::Swarm::cIComponent::tInternalParamType, EA::COM::IUnknown32 *);
            cIComponent(const EA::Swarm::cIComponent *);
            cIComponent();
        };

        static_assert(sizeof(cIComponent) == 0x4, "EA::Swarm::cIComponent size mismatch vs pre-release PDB");
    }
}
