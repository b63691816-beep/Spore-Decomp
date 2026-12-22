#pragma once
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
// Generated from App1.pdb TPI stream - type_index=0x9c01, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class DecoderDesc
            {
            public:
                unsigned int (__near_c *pGetSize)(unsigned int, unsigned int *);  // 0x0
                bool8 (__near_c *pCreateInstanceEvent)(rw::audio::core::Decoder *);  // 0x4
                void (__near_c *pReleaseEvent)(rw::audio::core::Decoder *);  // 0x8
                int (__near_c *pDecodeEvent)(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);  // 0xc
                void * listNode;  // 0x10
                unsigned int guid;  // 0x14
                unsigned short maxBlockSize;  // 0x18
            };

            static_assert(sizeof(DecoderDesc) == 0x1c, "rw::audio::core::DecoderDesc size mismatch vs pre-release PDB");
        }
    }
}
