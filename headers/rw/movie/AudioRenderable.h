#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40f41, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class AudioRenderable
        {
        public:
        enum AudioFormat {
                AUDIOFORMAT_PCM16 = 0,
                AUDIOFORMAT_MAXNUM = 1,
            };
            AudioRenderable();
            ~AudioRenderable();
            void SetData(unsigned char *);
            unsigned char * GetData();
            void SetSize(unsigned int);
            unsigned int GetSize();
            void SetNumChannels(unsigned int);
            unsigned int GetNumChannels();
            void SetNumSamples(unsigned int);
            unsigned int GetNumSamples();
            void SetFormat(rw::movie::AudioRenderable::AudioFormat);
            rw::movie::AudioRenderable::AudioFormat GetFormat();
        private:
            unsigned char * mData;  // 0x0
            unsigned int mSize;  // 0x4
            unsigned int mNumChannels;  // 0x8
            unsigned int mNumSamples;  // 0xc
            rw::movie::AudioRenderable::AudioFormat mFormat;  // 0x10
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioRenderable) == 0x14, "rw::movie::AudioRenderable size mismatch vs pre-release PDB");
    }
}
