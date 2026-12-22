#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5dbac, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cCameraDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cICameraManager;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cCameraEffect : public EA::Swarm::cComponentBase
        {
        public:
            cCameraEffect(const EA::Swarm::cCameraEffect *);
            cCameraEffect(EA::Swarm::cCameraDescription *);
            virtual ~cCameraEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            void ApplyCameraControl();
            void ApplyCameraParams();
            void CaptureViewToTexture();
            void AddShakeOffset();
        protected:
            EA::Swarm::cCameraDescription * mDesc;  // 0xc
            EA::Swarm::cICameraManager * mCameraManager;  // 0x10
            bool8 mActive;  // 0x14
            float mInvTime;  // 0x18
            float mAge;  // 0x1c
            float mCycle;  // 0x20
            EA::Swarm::cTransform mTransform;  // 0x24
            float mFOV;  // 0x5c
            float mNearClip;  // 0x60
            float mFarClip;  // 0x64
            int mCameraSlot;  // 0x68
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCameraEffect) == 0x6c, "EA::Swarm::cCameraEffect size mismatch vs pre-release PDB");
    }
}
