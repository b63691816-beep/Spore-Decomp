#pragma once
namespace rw { namespace movie { class AudioSamples; }}
#include "rw/movie/IEncoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40ef2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IAudioEncoder : public rw::movie::IEncoder
        {
        public:
            virtual void SetEncodedDataCallback(void (__near_c *)(unsigned char *, unsigned int, void *), void *) = 0;
            typedef void (*__fptr_ret1_GetEncodedDataCallback)(unsigned char *, unsigned int, void *);
            virtual __fptr_ret1_GetEncodedDataCallback GetEncodedDataCallback() = 0;
            virtual void SetSamplesPerSecond(unsigned int) = 0;
            virtual unsigned int GetSamplesPerSecond() = 0;
            virtual void SetNumChannels(unsigned int) = 0;
            virtual unsigned int GetNumChannels() = 0;
            virtual unsigned int GetBitsPerSecond() = 0;
            virtual unsigned int GetQuality() = 0;
            virtual unsigned int GetBitsPerSample() = 0;
            virtual unsigned int GetBlockAlignment() = 0;
            virtual unsigned int GetSuggestedDecoderBufferSize() = 0;
            virtual void Encode(rw::movie::AudioSamples *) = 0;
            IAudioEncoder(const rw::movie::IAudioEncoder *);
            IAudioEncoder();
            virtual ~IAudioEncoder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAudioEncoder) == 0x4, "rw::movie::IAudioEncoder size mismatch vs pre-release PDB");
    }
}
