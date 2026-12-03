#pragma once
namespace rw { namespace audio { namespace core { class Mixer; }}}
// Generated from App1.pdb TPI stream - type_index=0x9d1a, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class CompressorLimiter1
            {
            public:
        class History
                {
                public:
                    float lpfDelay1;  // 0x0
                    float compExponentCurrent;  // 0x4
                };
                CompressorLimiter1();
                void Process(rw::audio::core::Mixer *, int);
                void ClearBuffer();
                void Configure(float, float, float, int, int, bool8);
            private:
                static const float mLpfPole;  // static const/member (value not captured)
                float CalcExponent(float, float);
                float CalcExponentUnVectorized(float, float);
                float FilterAbsSignal(float, float);
                void CalcGainsUnVectorized(float *, float *, float *, rw::audio::core::CompressorLimiter1::History *, int);
                void CalcGainsSSEVectorized(float *, float *, float *, rw::audio::core::CompressorLimiter1::History *, int);
                rw::audio::core::CompressorLimiter1::History mChannelHistory[6];  // 0x0  (was [48] in PDB dump: dim was bytes, sizeof(History)=8)
                float mThresholdOn;  // 0x30
                float mThresholdOff;  // 0x34
                float mCompExponent;  // 0x38
                int mAttackSamples;  // 0x3c
                int mReleaseSamples;  // 0x40
                float mCompExponentStepOn;  // 0x44
                float mCompExponentStepOff;  // 0x48
                unsigned char mGroupChannels;  // 0x4c
            };

            static_assert(sizeof(CompressorLimiter1) == 0x50, "rw::audio::core::CompressorLimiter1 size mismatch vs pre-release PDB");
        }
    }
}
