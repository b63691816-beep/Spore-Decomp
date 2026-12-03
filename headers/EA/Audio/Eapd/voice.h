#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cd2a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class voice
            {
            public:
                float v_pitch;  // 0x0
                int v_used;  // 0x4
                unsigned long v_serial;  // 0x8
            };

            static_assert(sizeof(voice) == 0xc, "EA::Audio::Eapd::voice size mismatch vs pre-release PDB");
        }
    }
}
