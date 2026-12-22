#pragma once
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0xa343, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EALayer3Core;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class EaLayer3DecBase : public rw::audio::core::Decoder
            {
            protected:
                static const unsigned short EALAYER3_BLOCKSAMPLES;  // static const/member (value not captured)
                static const char USE_EALAYER31;  // static const/member (value not captured)
                static const char USE_EALAYER32PCM;  // static const/member (value not captured)
                static const char USE_EALAYER32SPIKE;  // static const/member (value not captured)
                static unsigned int GetSize(unsigned int, unsigned int *);
                static bool8 CreateInstance(rw::audio::core::Decoder *, char);
                static void ReleaseEvent(rw::audio::core::Decoder *);
            public:
                static int DecodeEvent(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);
            private:
                void Reset();
                void SkipBlocks();
                void DecodePcm(float * *, void *, unsigned int, unsigned int);
                int DecodeSpecialBlock(unsigned char *, float * *, rw::audio::core::EALayer3Core *);
                int DecodeGranule(unsigned char *, float * *, rw::audio::core::EALayer3Core *, int *, int *, int *, int);
                rw::audio::core::EALayer3Core * LoadEALayer3Core(void *, void *, int);
                void SaveEALayer3Core(void *, void *, int);
                rw::audio::core::EALayer3Core * mpLoadedEALayer3Core;  // 0x34
                unsigned char * mpEncodedSample;  // 0x38
                rw::audio::core::EALayer3Core * * mppEaLayer3Core;  // 0x3c
                int mRemainingSamples;  // 0x40
                int mTotalChannels;  // 0x44
                int mNumEaLayer3CoreInstances;  // 0x48
                int mLatency;  // 0x4c
                int mSkipSamples;  // 0x50
                char mVersion;  // 0x54
                bool8 mNewFeed;  // 0x55
            public:
                EaLayer3DecBase(const rw::audio::core::EaLayer3DecBase *);
                EaLayer3DecBase();
                virtual ~EaLayer3DecBase();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EaLayer3DecBase) == 0x58, "rw::audio::core::EaLayer3DecBase size mismatch vs pre-release PDB");
        }
    }
}
