#pragma once
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class System; }}}
// Generated from App1.pdb TPI stream - type_index=0x9ce9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Fir64
            {
            public:
                static unsigned int GetSize(int, unsigned int);
                static rw::audio::core::Fir64 * CreateInstance(rw::audio::core::System *, int, unsigned int, unsigned int);
                void Filter(rw::audio::core::Mixer *, float *);
                void HammingWindow(float *, int);
                void ClearBuffer();
                float NormalizedFrequency(float, float);
            private:
                void MultiplyAccumulate(float *, float *, float *, unsigned int);
                void AccumulateUnOptimized(float *, float *, float *, unsigned int, unsigned int);
                unsigned short mInHistoryOffset;  // 0x0
                unsigned short mHistoryBytesPerChannel;  // 0x2
                unsigned short mFilterOrder;  // 0x4
                unsigned char mChannels;  // 0x6
            };

            static_assert(sizeof(Fir64) == 0x8, "rw::audio::core::Fir64 size mismatch vs pre-release PDB");
        }
    }
}
