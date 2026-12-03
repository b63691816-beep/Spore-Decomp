#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f0a3, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class SeekTableParser
            {
            public:
                void Parse(void *, int);
                int GetStreamSkip();
                int GetDecoderSkip();
                int GetPlayerSkip();
                unsigned int GetChunkOffset();
                bool8 IsNewFeedChunk();
                void * GetSeekData();
                int GetSeekDataVersion();
            private:
                bool8 ParseHeader0(void *, int);
                bool8 ParseChunkSection0(void *, int);
                bool8 ParseChunkSection1(void *, int);
                void * mpSeekData;  // 0x0
                int mStreamSkip;  // 0x4
                int mDecoderSkip;  // 0x8
                int mPlayerSkip;  // 0xc
                unsigned int mChunkOffset;  // 0x10
                int mSeekDataVersion;  // 0x14
                int mLatency;  // 0x18
                bool8 mIsNewFeedChunk;  // 0x1c
            };

            static_assert(sizeof(SeekTableParser) == 0x20, "rw::audio::core::SeekTableParser size mismatch vs pre-release PDB");
        }
    }
}
