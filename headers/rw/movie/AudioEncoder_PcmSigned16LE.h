#pragma once
namespace rw { namespace movie { class AudioSamples; }}
#include "rw/movie/AudioEncoder_Pcm.h"
// Generated from App1.pdb TPI stream - type_index=0x40ed5, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class AudioEncoder_PcmSigned16LE : public rw::movie::AudioEncoder_Pcm
        {
        public:
            virtual unsigned int GetBitsPerSample();
            virtual void Encode(rw::movie::AudioSamples *);
            AudioEncoder_PcmSigned16LE(const rw::movie::AudioEncoder_PcmSigned16LE *);
            AudioEncoder_PcmSigned16LE();
            virtual ~AudioEncoder_PcmSigned16LE();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioEncoder_PcmSigned16LE) == 0x20, "rw::movie::AudioEncoder_PcmSigned16LE size mismatch vs pre-release PDB");
    }
}
