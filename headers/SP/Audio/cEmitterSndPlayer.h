#pragma once
#include "EA/Audio/VoiceContainer.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/EmitterSndPlayer.h"
// Generated from App1.pdb TPI stream - type_index=0x5b58f, size=0x1108
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PlugIn;
        }
    }
}

namespace SP {
    namespace Audio {
        class cEmitterSndPlayer : public EA::Audio::EmitterSndPlayer
        {
        public:
            cEmitterSndPlayer(const SP::Audio::cEmitterSndPlayer *);
            cEmitterSndPlayer();
            virtual bool8 Create();
            virtual bool8 SetProperty(unsigned int, float, bool8);
            virtual bool8 GetProperty(unsigned int, float *);
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            virtual void UpdateParameters(float, bool8);
            virtual float ComputeGainAttenuation(float, float, float, float);
            virtual bool8 CreateVoice();
            virtual bool8 DestroyVoice();
            virtual void UpdateDistance(float);
            rw::audio::core::PlugIn * mpPluginVuMeter1;  // 0xd90
            float mVuMeterEnableDistance;  // 0xd94
            EA::Audio::ResponseCurve mAmplitudeCurve;  // 0xd98
            float mVuMeterCurrent;  // 0x10f8
            float mVuMeterTarget;  // 0x10fc
            float mVuMeterLargestChangePerSecond;  // 0x1100
        public:
            virtual ~cEmitterSndPlayer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEmitterSndPlayer) == 0x1108, "SP::Audio::cEmitterSndPlayer size mismatch vs pre-release PDB");
    }
}
