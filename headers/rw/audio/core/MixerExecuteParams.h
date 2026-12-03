#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9c88, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class VoiceListNode;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class MixerExecuteParams
            {
            public:
                double systemTime;  // 0x0
                rw::audio::core::VoiceListNode * pVoiceListNodes;  // 0x8
                float outputSampleRate;  // 0xc
                unsigned short numVoices;  // 0x10
                unsigned char numPlugInsRegistered;  // 0x12
                unsigned char verifyFloats;  // 0x13
            };

            static_assert(sizeof(MixerExecuteParams) == 0x18, "rw::audio::core::MixerExecuteParams size mismatch vs pre-release PDB");
        }
    }
}
