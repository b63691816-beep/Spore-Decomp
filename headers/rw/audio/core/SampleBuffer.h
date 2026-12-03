#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9bba, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class SampleBuffer
            {
            public:
                static unsigned int GetSize(unsigned int, unsigned int, unsigned int, unsigned int *, rw::audio::core::System *);
                static rw::audio::core::SampleBuffer * CreateInstance(unsigned int, unsigned int, unsigned int, void *, void *, rw::audio::core::System *);
                static unsigned int CalculateStorageSize(unsigned int, unsigned int);
                static unsigned int CalculateSpuStorageSize(unsigned int, unsigned int);
                void SetStorage(void *);
                void SetMaxSamples(unsigned int);
                float * LockChannel(unsigned int);
                void UnlockChannel(unsigned int);
                void SetNumSamples(unsigned int);
                unsigned int GetNumSamples();
                unsigned int GetMaxSamples();
                unsigned int GetMaxLocks();
            private:
                rw::audio::core::System * mpSystem;  // 0x0
                float * mpStorage;  // 0x4
                float * mpTempStore;  // 0x8
                unsigned short mNumSamples;  // 0xc
                unsigned short mMaxSamples;  // 0xe
                unsigned char mNumChannels;  // 0x10
            };

            static_assert(sizeof(SampleBuffer) == 0x14, "rw::audio::core::SampleBuffer size mismatch vs pre-release PDB");
        }
    }
}
