#pragma once
#include "rw/audio/core/BlockOffsetMode.h"
// Generated from App1.pdb TPI stream - type_index=0x5f186, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            enum BlockOffsetMode;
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
            class EaLayer32Block
            {
            public:
                static const int MAX_BLOCK_SIZE_SAMPLES;  // static const/member (value not captured)
                static const int MAX_BLOCK_SIZE_BYTES;  // static const/member (value not captured)
                static const int NO_PCM_DMA_SIZE;  // static const/member (value not captured)
                static const int HEADER_PEEK_BLOCK_SIZE_BYTES;  // static const/member (value not captured)
                static int ReadBlockSize(void *);
                static int CalcSize(int, int, int, int);
                static int Write(void *, void *, int, float *, float *, int, int, rw::audio::core::BlockOffsetMode, int, rw::audio::core::System *);
                void Init(rw::audio::core::System *);
                int GetBlockSize();
                int GetUsableSamples();
                int GetPcmSamples();
                int GetPcmDataOffset();
                int GetOffsetSamples();
                rw::audio::core::BlockOffsetMode GetBlockOffsetMode();
                int GetGranuleOffset();
                int Read(const void *);
            private:
                bool8 VerifyBlockState();
                rw::audio::core::System * mpSystem;  // 0x0
                int mGranuleOffset;  // 0x4
                int mGranuleSize;  // 0x8
                int mPcmDataOffset;  // 0xc
                int mPcmSamples;  // 0x10
                int mNumChannels;  // 0x14
                int mOffsetSamples;  // 0x18
                rw::audio::core::BlockOffsetMode mBlockOffsetMode;  // 0x1c
            };

            static_assert(sizeof(EaLayer32Block) == 0x20, "rw::audio::core::EaLayer32Block size mismatch vs pre-release PDB");
        }
    }
}
