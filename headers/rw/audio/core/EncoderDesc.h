#pragma once
namespace rw { namespace audio { namespace core { class Encoder; }}}
namespace rw { namespace audio { namespace core { class System; }}}
// Generated from App1.pdb TPI stream - type_index=0x9c20, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EncoderDesc
            {
            public:
                unsigned int guid;  // 0x0
                rw::audio::core::Encoder * (__near_c *CreateInstance)(int, int, rw::audio::core::System *);  // 0x4
                void * listNode;  // 0x8
                unsigned short maxLatency;  // 0xc
                unsigned char seekDataVersion;  // 0xe
                bool8 isSeekable;  // 0xf
            };

            static_assert(sizeof(EncoderDesc) == 0x10, "rw::audio::core::EncoderDesc size mismatch vs pre-release PDB");
        }
    }
}
