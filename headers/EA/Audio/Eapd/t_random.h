#pragma once
#include "EA/Audio/Eapd/Random/RandomLinearCongruential.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd6c, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            namespace Random {
                class RandomLinearCongruential;
            }
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_random
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                float x_range;  // 0x28
                EA::Audio::Eapd::Random::RandomLinearCongruential x_impl;  // 0x2c
                t_random(const EA::Audio::Eapd::t_random *);
                t_random();
            };

            static_assert(sizeof(t_random) == 0x30, "EA::Audio::Eapd::t_random size mismatch vs pre-release PDB");
        }
    }
}
