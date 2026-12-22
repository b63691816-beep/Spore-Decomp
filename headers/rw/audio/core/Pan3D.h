#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/Iir1.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/Iir2.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa02d, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Iir2;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Pan3D : public rw::audio::core::PlugIn
            {
        enum PanState { PanState__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
            public:
        class Reflection
                {
                public:
                    float delay;  // 0x0
                    float azimuth;  // 0x4
                    float mainLevel;  // 0x8
                    float lowPassFc;  // 0xc
                };
        class IIR2Data
                {
                public:
                    float x1;  // 0x0
                    float x2;  // 0x4
                    float y1;  // 0x8
                    float y2;  // 0xc
                    float a1;  // 0x10
                    float a2;  // 0x14
                    float b0;  // 0x18
                    float b1;  // 0x1c
                    float b2;  // 0x20
                };
        class ReflectionState
                {
                public:
                    rw::audio::core::Pan3D::IIR2Data lowPassFilterData;  // 0x0
                    float reflGainMatrixTarget[2];  // 0x24  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
                    float reflGainMatrixInc[2];  // 0x2c  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
                    float reflGainMatrixCurrent[2];  // 0x34  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
                    unsigned short channelIndex[2];  // 0x3c  (was [4] in PDB dump: dim was bytes, sizeof(unsigned short)=2)
                    float delayTarget;  // 0x40
                    float delayOffset;  // 0x44
                    float delayInc;  // 0x48
                    float timeLeft;  // 0x4c
                };
        class DirectPathState
                {
                public:
                    rw::audio::core::Pan3D::IIR2Data lowPassFilterData;  // 0x0
                    float gainMatrixTarget[5];  // 0x24  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
                    float gainMatrixInc[5];  // 0x38  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
                    float gainMatrixCurrent[5];  // 0x4c  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
                    float delayTarget;  // 0x60
                    float delayOffset;  // 0x64
                    float delayInc;  // 0x68
                };
        class DirectPath
                {
                public:
                    float delay;  // 0x0
                    float azimuth;  // 0x4
                    float radius;  // 0x8
                    float mainLevel;  // 0xc
                    float centerLevel;  // 0x10
                    float lowPassFc;  // 0x14
                    float lowShelvingGain;  // 0x18
                    float pitch;  // 0x1c
                };
        class DSPSettings
                {
                public:
                    unsigned short version;  // 0x0
                    unsigned short numReflectionsInUse;  // 0x2
                    rw::audio::core::Pan3D::DirectPath directPath;  // 0x4
                    float reverbSend;  // 0x24
                    float reverbSendLowPassFc;  // 0x28
                    rw::audio::core::Pan3D::Reflection reflections[512];  // 0x2c
                };
        class ConstructorParams
                {
                public:
                    float maxDelaySeconds;  // 0x0
                    float maxNumberOfReflectionsToUse;  // 0x4
                };
        class ApplyDSPSettingsParams
                {
                public:
                    void * pDSPSettings;  // 0x0
                };
        class ApplyDSPSettingsCommand : public rw::audio::core::Command, public rw::audio::core::Pan3D::ApplyDSPSettingsParams
                {
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
                static const unsigned int MAX_NUMBER_OF_REFLECTIONS;  // static const/member (value not captured)
            private:
                virtual void ReleaseEvent();
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
                virtual void EventEvent(int, void *);
                static int ApplyDSPSettingsHandler(rw::audio::core::Command *);
                static int StopHandler(rw::audio::core::Command *);
                rw::audio::core::Pan3D::DirectPathState * GetDirectPathState();
                rw::audio::core::Pan3D::ReflectionState * GetReflectionState();
                void GetDelayBuffer(int, float, float, float *, int *);
                void PanOutput(rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *);
                void CopyOutput(rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *);
                void FcToLowPassIirCoef(rw::audio::core::Iir1::FilterCoefficients *, float);
                void FcToLowPassIirCoef(rw::audio::core::Pan3D::IIR2Data *, float);
                void FcToLowPassIirCoef(rw::audio::core::Iir2::FilterCoefficients *, float);
                void GainToLowShelvingIir2Coef(rw::audio::core::Iir2::FilterCoefficients *, float, float);
                void ApplyChanges(bool8);
                void Reset();
                float AdjustDelay(float *, float);
                void DelayInterpolateFake(float *, float *, unsigned int *, float *, float *);
                void DelayInterpolate(float *, float *, unsigned int *, float *, float *);
                void DelayInterpolateFilter(const float *, float *, float *, const float, rw::audio::core::Pan3D::IIR2Data *);
                static unsigned int AdjustSize(unsigned int, unsigned int);
                void VbapOrth2(float, float, float *);
                void VbapOrth5(float, float, float, float, float *);
                void VerifyDSPSettings(const rw::audio::core::Pan3D::DSPSettings *);
                bool8 VerifyFloatValue(const float, const float, const float);
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                static const float MAX_DELAY_LENGTH_DEFAULT;  // static const/member (value not captured)
                static const unsigned int MAX_NUMBER_OF_REFLECTIONS_DEFAULT;  // static const/member (value not captured)
                static const unsigned int RAMPER_NUMBER_OF_MIXER_BLOCKS;  // static const/member (value not captured)
                static const unsigned int DELAY_INTERP_UPDATE_LATENCY;  // static const/member (value not captured)
                static const unsigned int INITIAL_DELAY;  // static const/member (value not captured)
                static const unsigned int INTERNAL_BUFFER_SIZE;  // static const/member (value not captured)
                rw::audio::core::Iir2 mIir2LowShelving;  // 0x30
                rw::audio::core::Iir2::FilterCoefficients mCoefficientsLowShelving;  // 0x40
                float mSampleRate;  // 0x54
                float mMaxDelaySeconds;  // 0x58
                float mRealDuration;  // 0x5c
                float mPreviousDelayInc[3];  // 0x60  (was [12] in PDB dump: dim was bytes, sizeof(float)=4)
                float mPreviousDelayTarget[2];  // 0x6c  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
                float mPreviousPitchRatio[2];  // 0x74  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
                unsigned int mPreviousBlockCount[2];  // 0x7c  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
                float mMainLevel;  // 0x84
                float mReverbSend;  // 0x88
                void * mpMemoryOnHeap;  // 0x8c
                float * mpDelayLine;  // 0x90
                float * mpInternalBuffer;  // 0x94
                rw::audio::core::Pan3D::DSPSettings * mpDSPSettingsLocal;  // 0x98
                unsigned int mMaxNumberOfReflections;  // 0x9c
                unsigned int mNumReflectionsInUse;  // 0xa0
                unsigned int mChanged;  // 0xa4
                unsigned int mDelayLengthInSamples;  // 0xa8
                unsigned int mDelayLineBound;  // 0xac
                unsigned int mWriteOffset;  // 0xb0
                unsigned int mBlkCount;  // 0xb4
                unsigned int mRamperBlkCountDown;  // 0xb8
                rw::audio::core::Pan3D::PanState mPanState;  // 0xbc
                unsigned short mDirectPathStateOffset;  // 0xc0
                unsigned short mReflectionStateOffset;  // 0xc2
                unsigned char mRamperFlag;  // 0xc4
                unsigned char mRunPanOutput;  // 0xc5
                unsigned char mFakeDelay;  // 0xc6
            public:
                Pan3D(const rw::audio::core::Pan3D *);
                Pan3D();
                virtual ~Pan3D();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Pan3D) == 0xc8, "rw::audio::core::Pan3D size mismatch vs pre-release PDB");
        }
    }
}
