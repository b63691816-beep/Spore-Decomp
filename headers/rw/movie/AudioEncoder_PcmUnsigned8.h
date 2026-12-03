#pragma once
namespace rw { namespace movie { class AudioSamples; }}
#include "rw/movie/AudioEncoder_Pcm.h"
// Generated from App1.pdb TPI stream - type_index=0x4113b, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class AudioEncoder_PcmUnsigned8 : public rw::movie::AudioEncoder_Pcm
        {
        public:
            virtual unsigned int GetBitsPerSample();
            virtual void Encode(rw::movie::AudioSamples *);
            AudioEncoder_PcmUnsigned8(const rw::movie::AudioEncoder_PcmUnsigned8 *);
            AudioEncoder_PcmUnsigned8();
            virtual ~AudioEncoder_PcmUnsigned8();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioEncoder_PcmUnsigned8) == 0x20, "rw::movie::AudioEncoder_PcmUnsigned8 size mismatch vs pre-release PDB");
    }
}
