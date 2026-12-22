#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/CpuLoadBalancer.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
namespace rw { namespace audio { namespace core { class Profiler; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x9dc7, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IDirectSound;
class IDirectSoundBuffer;
namespace rw {
    namespace audio {
        namespace core {
            class Mixer;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Dac : public rw::audio::core::PlugIn
            {
            public:
        enum StartMode {
                    STARTMODE_REALTIME = 0,
                    STARTMODE_OFFLINE = 1,
                    STARTMODE_MAX = 2,
                };
        class Start2Params
                {
                public:
                    float startMode;  // 0x0
                };
        class Start2Command : public rw::audio::core::Command
                {
                public:
                    rw::audio::core::Dac::StartMode startMode;  // 0x8
                };
        class SetSampleRateParams
                {
                public:
                    float sampleRate;  // 0x0
                };
        class SetSampleRateCommand : public rw::audio::core::Command, public rw::audio::core::Dac::SetSampleRateParams
                {
                };
        class SetModeParams
                {
                public:
                    float mode;  // 0x0
                };
        class SetModeCommand : public rw::audio::core::Command, public rw::audio::core::Dac::SetModeParams
                {
                };
        enum ProcessingMode {
                    PROCESSINGMODE_STOPPED = 0,
                    PROCESSINGMODE_REALTIME = 1,
                    PROCESSINGMODE_OFFLINE = 2,
                    PROCESSINGMODE_MAX = 3,
                };
        enum PcOutputFormat {
                    PCOUTPUTFORMAT_I16 = 0,
                    PCOUTPUTFORMAT_I32 = 1,
                };
        enum Mode {
                    MODE_MONO = 0,
                    MODE_STEREO = 1,
                    MODE_QUAD = 2,
                    MODE_5POINT1 = 3,
                    MODE_7POINT1 = 4,
                    MODE_PROLOGIC2 = 5,
                    MODE_MAX = 6,
                };
        enum EventId {
                    EVENT_ENUMERATEMODE = 0,
                    EVENT_SETMODE = 1,
                    EVENT_SETSAMPLERATE = 2,
                    EVENT_START = 3,
                    EVENT_START2 = 4,
                    EVENT_STOP = 5,
                    EVENT_OFFLINEMIXFRAME = 6,
                    EVENT_MAX_ = 7,
                };
        class EnumerateModeParams
                {
                public:
                    float mode;  // 0x0
                    float isSupported;  // 0x4
                    const char * pModeName;  // 0x8
                };
        enum Attribute {
                    ATTRIBUTE_GETMODE = 0,
                    ATTRIBUTE_GETSAMPLERATE = 1,
                    ATTRIBUTE_GETLATENCY = 2,
                    ATTRIBUTE_MAX = 3,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                void Start(rw::audio::core::Dac::StartMode);
                void Stop();
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::Dac::ProcessingMode sProcessingMode;  // static const/member (value not captured)
                static const float sPossibleSampleRates[28];  // static const/member (value not captured)
                static const rw::audio::core::Dac::Mode sPossibleModes[24];  // static const/member (value not captured)
                static const char * sModeNames[24];  // static const/member (value not captured)
                static const unsigned char sDacModeToChannelMap[6];  // static const/member (value not captured)
                static rw::audio::core::Profiler * spProfiler;  // static const/member (value not captured)
                static rw::audio::core::CpuLoadBalancer sCpuLoadBalancer;  // static const/member (value not captured)
                static float sCapSampleRates[28];  // static const/member (value not captured)
                static rw::audio::core::Dac::Mode sCapModes[24];  // static const/member (value not captured)
                static unsigned char sCapNumSampleRates;  // static const/member (value not captured)
                static unsigned char sCapNumModes;  // static const/member (value not captured)
                static unsigned char sChannels;  // static const/member (value not captured)
                static unsigned char sStartRequested;  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
                virtual void ReleaseEvent();
                virtual void EventEvent(int, void *);
                void OfflineModeMixFrame();
                static int SetModeHandler(rw::audio::core::Command *);
                static int SetSampleRateHandler(rw::audio::core::Command *);
                static int StartHandler(rw::audio::core::Command *);
                static int Start2Handler(rw::audio::core::Command *);
                static int StopHandler(rw::audio::core::Command *);
                void StartImmediate(rw::audio::core::Dac::StartMode);
                void StopImmediate();
                void RestartImmediate();
                void RampOutput(float *, int, bool8);
                rw::audio::core::BufferStatus Mix();
                rw::audio::core::Mixer * mpMixer;  // 0x24
                rw::audio::core::PlugIn::Attribute_t mAttribute[3];  // 0x28  (was [24] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                static const unsigned short PC_MIX_BUFFER_MS;  // static const/member (value not captured)
                static const unsigned char PC_WAKEUP_PERIOD_MS;  // static const/member (value not captured)
                static const unsigned char PC_MIN_MIXAHEAD_MS;  // static const/member (value not captured)
                static const unsigned char PC_JITTER_ANALYSIS_TIME_SECONDS;  // static const/member (value not captured)
                static const unsigned char PC_MIN_SPARE_DATA_MS;  // static const/member (value not captured)
                static const unsigned char PC_MAX_SPARE_DATA_MS;  // static const/member (value not captured)
                bool8 PcDirectSoundInit();
                void PcDirectSoundRelease();
                void PcDirectSoundCaps();
                bool8 PcDirectSoundBufferCreate(int, int, rw::audio::core::Dac::PcOutputFormat);
                void PcDirectSoundBufferRelease();
                void * PcDirectSoundBufferLock();
                void PcDirectSoundBufferUnlock(void *);
                void PcDirectSoundPlay();
                void PcDirectSoundStop();
                void PcDirectSoundGetLatency(int);
                HWND__ * PcGetWinHandle();
                static int PcRwThreadFunc(void *);
                void PcThread();
                int PcGetSamplesToMix();
                void PcDownMix(void *, rw::audio::core::BufferStatus);
                void PcManageJitter(int);
                bool8 mPcCapI32;  // 0x40
                IDirectSound * mpPcDirectSound;  // 0x44
                IDirectSoundBuffer * mpPcPrimaryBuffer;  // 0x48
                IDirectSoundBuffer * mpPcSecondaryBuffer;  // 0x4c
                float mPcMixAheadMs;  // 0x50
                float mPcLowestSpareDataMs;  // 0x54
                int mPcMixedCursor;  // 0x58
                int mPcBufferSamples;  // 0x5c
                int mPcMixBufHalfSamples;  // 0x60
                int mDeferMixerExecutions;  // 0x64
                double mPcWorstJitterStartCheck;  // 0x68
                unsigned int mPcWakeUpTick;  // 0x70
                unsigned int mPcPrevWakeUpTick;  // 0x74
                double mPcJitterReset;  // 0x78
                const bool8 mPcThreadActive;  // 0x80
                unsigned char mPcMixBlockAlign;  // 0x81
                double mPcVirtualizedSamples;  // 0x88
                unsigned int mPcVirtualizedStartTime;  // 0x90
                bool8 mPcVirtualizedOutput;  // 0x94
            public:
                Dac(const rw::audio::core::Dac *);
                Dac();
                virtual ~Dac();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Dac) == 0x98, "rw::audio::core::Dac size mismatch vs pre-release PDB");
        }
    }
}
