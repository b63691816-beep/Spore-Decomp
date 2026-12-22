#pragma once
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
// Generated from App1.pdb TPI stream - type_index=0x5f148, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EaLayer3DecoderInstance;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_CEALayer3DecF
            {
            public:
                HELPER_CEALayer3DecF();
                ~HELPER_CEALayer3DecF();
                int Feed(void *, int, int);
                int Decode(rw::audio::core::SampleBuffer *, int *);
                void Reset();
                int GetNumChannels();
            private:
                static const int EALAYER3_BLOCKSAMPLES;  // static const/member (value not captured)
                int DecodeGranules(float *, float *, int, int, int *);
                unsigned char * mInputData;  // 0x0
                int mMaxSamples;  // 0x4
                int mNumChannels;  // 0x8
                float * * mppResidueArrays;  // 0xc
                int mResidueArrayInstances;  // 0x10
                rw::audio::core::EaLayer3DecoderInstance * pDecoderInstanceArray;  // 0x14
                int decoderInstanceCount;  // 0x18
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(HELPER_CEALayer3DecF) == 0x1c, "rw::audio::core::HELPER_CEALayer3DecF size mismatch vs pre-release PDB");
        }
    }
}
