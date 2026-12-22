#pragma once
#include "rw/audio/core/DataDescriptor.h"
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
namespace rw { namespace audio { namespace core { class System; }}}
// Generated from App1.pdb TPI stream - type_index=0xa0ce, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class DataDescriptor;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class FastFirEngine
            {
            public:
        class MixFrameWork
                {
                public:
                    int MACBlocks;  // 0x0
                    int FFTChannels;  // 0x4
                    int IFFTChannels;  // 0x8
                };
                FastFirEngine();
                ~FastFirEngine();
                void Filter(rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *, rw::audio::core::System *, int *);
                int Configure(int, int, int, int, int, int, short *);
                void Reset();
                int SetChannels(int, int);
                float EstimateLoad(int, int, int, int);
            private:
                void MultiplyAccumulateComplex(float *, short *, float *);
                void LoadDistributionCalc(int, int);
                static void * LoadBuffer(void *, void *, int);
                void SaveBuffer(void *, void *, int);
                void InitializePPUMemory(void *, void *, int, int);
                void * mpBufStart;  // 0x0
                float * mpFFTBuf[2];  // 0x4  (was [8] in PDB dump: dim was bytes, sizeof(float *)=4)
                float * mpSignalBuf;  // 0xc
                short * mpFilterBuf;  // 0x10
                float * mpIFFTBuf;  // 0x14
                float * mpOverlapAddBuf[2];  // 0x18  (was [8] in PDB dump: dim was bytes, sizeof(float *)=4)
                int mIFFTBufSize;  // 0x20
                int mIFFTBufStride;  // 0x24
                int mFilterChannels;  // 0x28
                int mBlocks;  // 0x2c
                int mCurrentBlock;  // 0x30
                int mLastBlockSamples;  // 0x34
                int mNumMixFrameSamples;  // 0x38
                int mFFTInputSamples;  // 0x3c
                int mFFTSamples;  // 0x40
                int mFFTSamplesRetained;  // 0x44
                int mFFTBufStride;  // 0x48
                int mSignalBufStride;  // 0x4c
                int mOADDBufStride;  // 0x50
                int mFramesPerFFT;  // 0x54
                int mFilterBlockStride;  // 0x58
                int mFrameCounter;  // 0x5c
                float mPercentHighFrequencyCut;  // 0x60
                int mOverlapAddBufActive;  // 0x64
                int mFFTBufQueuing;  // 0x68
                rw::audio::core::DataDescriptor mFFTInstance;  // 0x6c
                int mInputChannels;  // 0x74
                int mOutputChannels;  // 0x78
                static const float K_FFT;  // static const/member (value not captured)
                static const float K_MAC;  // static const/member (value not captured)
                static const float K_OADD;  // static const/member (value not captured)
                rw::audio::core::FastFirEngine::MixFrameWork * mpMixFrameWork;  // 0x7c
                int mChannelsFFTd;  // 0x80
                int mBlocksMACd;  // 0x84
                int mChannelsIFFTd;  // 0x88
                int mBlocksProcessed;  // 0x8c
                char mBuffersInitialized;  // 0x90
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FastFirEngine) == 0x94, "rw::audio::core::FastFirEngine size mismatch vs pre-release PDB");
        }
    }
}
