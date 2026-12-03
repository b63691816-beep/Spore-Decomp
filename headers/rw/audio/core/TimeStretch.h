#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa258, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class TimeStretch : public rw::audio::core::PlugIn
            {
            public:
        enum TSState {
                    TSSTATE_NOTSTRETCHING = 0,
                    TSSTATE_STRETCHING = 1,
                    TSSTATE_FLUSHING_UNSYNCD = 2,
                    TSSTATE_FLUSHING_SYNCD = 3,
                    TSSTATE_MAX = 4,
                };
        class TSChanData
                {
                public:
                    float sampleError;  // 0x0
                    float * pInBuffer[2];  // 0x4  (was [8] in PDB dump: dim was bytes, sizeof(float *)=4)
                    float * pOutBuffer;  // 0xc
                    int peakCorrDelay;  // 0x10
                    int outputSamplesBuffered;  // 0x14
                    int outputBufferStart;  // 0x18
                };
        enum MultiChannelMode {
                    MULTICHANNELMODE_INDEPENDENT_CHANNELS = 0,
                    MULTICHANNELMODE_COMBINED_CHANNELS = 1,
                    MULTICHANNELMODE_MAX = 2,
                };
        enum Efficiency {
                    EFFICIENCY_1 = 1,
                    EFFICIENCY_2 = 2,
                    EFFICIENCY_3 = 4,
                    EFFICIENCY_4 = 8,
                    EFFICIENCY_5 = 12,
                    EFFICIENCY_6 = 16,
                    EFFICIENCY_7 = 20,
                    EFFICIENCY_8 = 24,
                    EFFICIENCY_9 = 28,
                    EFFICIENCY_10 = 32,
                };
        class ConstructorParams
                {
                public:
                    float windowSize;  // 0x0
                    float multiChannelMode;  // 0x4
                    float efficiency;  // 0x8
                };
        class AutoCorrData
                {
                public:
                    float autoCorr;  // 0x0
                    int delay;  // 0x4
                    bool8 dataValid;  // 0x8
                };
        enum Attribute {
                    ATTRIBUTE_STRETCHRATIO = 0,
                    ATTRIBUTE_MAX = 1,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static const float STRETCHRATIODEFAULT;  // static const/member (value not captured)
                static const float WINDOWSIZEDEFAULT;  // static const/member (value not captured)
                static const int INPUTBUFFERWINDOWS;  // static const/member (value not captured)
                static const int OUTPUTBUFFERWINDOWS;  // static const/member (value not captured)
                static const int FADEOUT_SAMPLES_MAX;  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static int PreProcess(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void ReleaseEvent();
                void MoveInputDataToBuffers(float * *, float * *, int, int, int, float *, bool8);
                void CrossFade(float *, float *, float *, int);
                int DetermineAction(rw::audio::core::TimeStretch::TSChanData *);
                void ApplyAction(float *, float *, float *, rw::audio::core::TimeStretch::TSChanData *, int);
                int TransferData(float *, rw::audio::core::TimeStretch::TSChanData *, int, float *);
                void UpdateLatencyAndDecay();
                void Reset();
                float Correlate(float *, float *, int);
                int FindCorrPeak(float *, float *);
                float CalcNormdCorr(float *, float *, int, rw::audio::core::TimeStretch::AutoCorrData *);
                void CalcAutocorr(float *, float *, int, rw::audio::core::TimeStretch::AutoCorrData *);
                static int CalcWindowSizeInSamples(float, float);
                rw::audio::core::TimeStretch::TSChanData * GetTSChanData();
                static void * LoadBuffer(void *, void *, int);
                static void SaveBuffer(void *, void *, int);
                float * mpBufferStart;  // 0x24
                float * mpCombinedInBuffer[2];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(float *)=4)
                void * mpBuffers;  // 0x30
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x38  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                int mMultiChannelMode;  // 0x40
                float mStretchRatio;  // 0x44
                float mWindowSize;  // 0x48
                int mWindowSizeSamples;  // 0x4c
                int mOutputBufferSizeSamples;  // 0x50
                int mCoarseCorrGranularity;  // 0x54
                unsigned int mNumChannels;  // 0x58
                int mInputBufferSamples;  // 0x5c
                int mOutputSamplesRequested;  // 0x60
                int mInputSamplesRequested;  // 0x64
                int mMinOutputSamplesAvailable;  // 0x68
                rw::audio::core::TimeStretch::TSState mTSState;  // 0x6c
                int mPeakCorrChannel;  // 0x70
                int mOutputBufferSize;  // 0x74
                int mInputBufferWindowSize;  // 0x78
                unsigned char mOldestInBuffer;  // 0x7c
                unsigned short mTSChanDataOffset;  // 0x7e
            public:
                TimeStretch(const rw::audio::core::TimeStretch *);
                TimeStretch();
                virtual ~TimeStretch();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TimeStretch) == 0x80, "rw::audio::core::TimeStretch size mismatch vs pre-release PDB");
        }
    }
}
