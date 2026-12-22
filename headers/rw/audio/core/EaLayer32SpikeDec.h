#pragma once
#include "rw/audio/core/DecoderDesc.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
#include "rw/audio/core/EaLayer3DecBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5f00c, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EaLayer32SpikeDec : public rw::audio::core::EaLayer3DecBase
            {
            public:
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc * GetDecoderDesc();
            private:
                static rw::audio::core::DecoderDesc sDecoderDesc;  // static const/member (value not captured)
                static bool8 CreateInstanceEvent(rw::audio::core::Decoder *);
            public:
                EaLayer32SpikeDec(const rw::audio::core::EaLayer32SpikeDec *);
                EaLayer32SpikeDec();
                virtual ~EaLayer32SpikeDec();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EaLayer32SpikeDec) == 0x58, "rw::audio::core::EaLayer32SpikeDec size mismatch vs pre-release PDB");
        }
    }
}
