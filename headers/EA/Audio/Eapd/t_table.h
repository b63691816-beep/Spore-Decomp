#pragma once
#include "EA/Audio/Eapd/Random/RandomLinearCongruential.h"
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ce7b, size=0x40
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
            class Symbol;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom;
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
            class t_table
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::Symbol name;  // 0x28
                int nSize;  // 0x30
                int nCapacity;  // 0x34
                EA::Audio::Eapd::_atom * pData;  // 0x38
                EA::Audio::Eapd::Random::RandomLinearCongruential random;  // 0x3c
                t_table(const EA::Audio::Eapd::t_table *);
                t_table();
            };

            static_assert(sizeof(t_table) == 0x40, "EA::Audio::Eapd::t_table size mismatch vs pre-release PDB");
        }
    }
}
