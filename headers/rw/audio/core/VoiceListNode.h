#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9bac, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Voice;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class VoiceListNode
            {
            private:
                rw::audio::core::Voice * pVoice;  // 0x0
                unsigned int size;  // 0x4
            };

            static_assert(sizeof(VoiceListNode) == 0x8, "rw::audio::core::VoiceListNode size mismatch vs pre-release PDB");
        }
    }
}
