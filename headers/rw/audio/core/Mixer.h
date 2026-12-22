#pragma once
#include "rw/audio/core/BufferStatus.h"
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInLocationDesc; }}}
namespace rw { namespace audio { namespace core { class Voice; }}}
namespace rw { namespace audio { namespace core { class VoiceListNode; }}}
// Generated from App1.pdb TPI stream - type_index=0x9c86, size=0x30080
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class MixerExecuteParams;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class SampleBuffer;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Mixer
            {
            public:
                Mixer();
                void SetSystem(rw::audio::core::System *);
                rw::audio::core::BufferStatus Execute(rw::audio::core::MixerExecuteParams *);
                rw::audio::core::SampleBuffer * GetSrcSampleBuffer();
                rw::audio::core::SampleBuffer * GetDstSampleBuffer();
                void SwapBuffers();
                void SetPitch(float);
                void ScalePitch(float);
                float GetPitch();
                int GetSrcNumSamples();
                int GetSrcNumChannels();
                float GetSrcSampleRate();
                void SetSrcNumSamples(int);
                void SetSrcNumChannels(int);
                void SetSrcSampleRate(float);
                double GetTime();
                float GetOutputSampleRate();
                unsigned int GetCpuCycles();
            private:
                rw::audio::core::VoiceListNode * GetNextVoiceListNode(int);
                rw::audio::core::Voice * LoadVoice(rw::audio::core::VoiceListNode *);
                void LoadPlugIn(rw::audio::core::PlugInLocationDesc *, rw::audio::core::PlugIn *, int (__near_c *)(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int), rw::audio::core::BufferStatus (__near_c *)(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8), unsigned int *);
                void SaveVoice(rw::audio::core::VoiceListNode *);
                rw::audio::core::BufferStatus HandleBufferStatusUnavailable(rw::audio::core::Voice *, rw::audio::core::PlugIn *, int);
                rw::audio::core::BufferStatus ProcessInputPlugIns(rw::audio::core::PlugInLocationDesc *, rw::audio::core::VoiceListNode *, rw::audio::core::Voice *);
                float mBuffer[49152];  // 0x0  (was [65536][196608] in PDB dump: 2nd dim was bytes; real size 0x30000)
                double mCurrentMixTime;  // 0x30000
                rw::audio::core::System * mpSystem;  // 0x30008
                rw::audio::core::SampleBuffer * mpSampleBuffer[3];  // 0x3000c  (was [12] in PDB dump: dim was bytes, sizeof(rw::audio::core::SampleBuffer *)=4)
                rw::audio::core::MixerExecuteParams * mpMixerExecuteParams;  // 0x30018
                unsigned int mMixerCpuCycles;  // 0x3001c
                int mSrcNumSamples;  // 0x30020
                float mSrcSampleRate;  // 0x30024
                float mTotalPitch;  // 0x30028
                unsigned char mSrcNumChannels;  // 0x3002c
            };

            static_assert(sizeof(Mixer) == 0x30080, "rw::audio::core::Mixer size mismatch vs pre-release PDB");
        }
    }
}
