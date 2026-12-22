#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cTransform; }}
#include "EA/Swarm/cComponentBase.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e95f, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSoundDescription;
    }
}

namespace EA {
    namespace Swarm {
        class cSoundEffect : public EA::Swarm::cComponentBase
        {
        public:
            cSoundEffect(const EA::Swarm::cSoundEffect *);
            cSoundEffect(EA::Swarm::cSoundDescription *);
            virtual ~cSoundEffect();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            EA::Swarm::cSoundDescription * mDesc;  // 0xc
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x10
            bool8 mActive;  // 0x1c
            unsigned int mInstanceID;  // 0x20
            float mSoundTime;  // 0x24
            float mNextLocationUpdate;  // 0x28
            float mLocalVolume;  // 0x2c
            float mLastVolumeSet;  // 0x30
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSoundEffect) == 0x34, "EA::Swarm::cSoundEffect size mismatch vs pre-release PDB");
    }
}
