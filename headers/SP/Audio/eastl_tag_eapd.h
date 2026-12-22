#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5bf26, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class eastl_tag_eapd : public eastl::allocator
        {
        public:
            eastl_tag_eapd(const SP::Audio::eastl_tag_eapd *);
            eastl_tag_eapd(const char *);
            eastl_tag_eapd();
        };

        static_assert(sizeof(eastl_tag_eapd) == 0x4, "SP::Audio::eastl_tag_eapd size mismatch vs pre-release PDB");
    }
}
