#pragma once
#include "rw/audio/core/IFilter.h"
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
// Generated from App1.pdb TPI stream - type_index=0x9e13, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class IFilter;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class DelayLine
            {
            public:
        class Tap
                {
                public:
                    int delay;  // 0x0
                    int length;  // 0x4
                    int lookup;  // 0x8
                    float * pData;  // 0xc
                };
        class ChannelPointers
                {
                public:
                    float * pBegin;  // 0x0
                    float * pEnd;  // 0x4
                    float * pOverflow;  // 0x8
                    float * pDelayZero;  // 0xc
                };
                DelayLine();
                ~DelayLine();
                static const int BLOCK_SIZE_SAMPLES;  // static const/member (value not captured)
                static const int CROSSFADE_SIZE_SAMPLES;  // static const/member (value not captured)
                bool8 Init(int, int, int);
                bool8 Resize(int);
                void Release();
                void Reset(int);
                int GetMaxDelaySamples();
                int GetValidDelaySamples();
                void SetFilter(rw::audio::core::IFilter *);
                void SetDelay(int);
                int GetDelay();
                void SetLocalBuffer(float *, int);
                void ApplyFilter(int, rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *, rw::audio::core::IFilter::FilterOutputMode);
            private:
                int MarshalDelayData(int, int, int, rw::audio::core::IFilter::LocationParams *);
                void UnmarshalDelayData(int, int, rw::audio::core::IFilter::LocationParams *);
                void IncrementalClean(int, int, rw::audio::core::IFilter::LocationParams *);
                void CalcChannelPointers(rw::audio::core::DelayLine::ChannelPointers *, int, int);
                int ReadData(rw::audio::core::DelayLine::ChannelPointers *, float *, int, int);
                void WriteData(rw::audio::core::DelayLine::ChannelPointers *, float *, int, int);
                float * LoadTaps(rw::audio::core::DelayLine::ChannelPointers *, rw::audio::core::DelayLine::Tap *, int);
                float * GetPointerToDelay(rw::audio::core::DelayLine::ChannelPointers *, int);
                float * mpBuffer;  // 0x0
                rw::audio::core::IFilter * mpFilter;  // 0x4
                float * mpLocalBuffer;  // 0x8
                int mMaxDelaySamples;  // 0xc
                int mMaxReadSize;  // 0x10
                int mSize;  // 0x14
                int mOverflowSize;  // 0x18
                int mLocalBufferSize;  // 0x1c
                int mValidSamples;  // 0x20
                int mWrittenSamples;  // 0x24
                int mCurrDelaySamples;  // 0x28
                int mLastDelaySamples;  // 0x2c
                int mChannels;  // 0x30
                int mZeroIndex;  // 0x34
                bool8 mIsCrossFade;  // 0x38
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DelayLine) == 0x3c, "rw::audio::core::DelayLine size mismatch vs pre-release PDB");
        }
    }
}
