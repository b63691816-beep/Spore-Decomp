#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x9866, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class eastl_tag_audio : public eastl::allocator
        {
        public:
            eastl_tag_audio(const EA::Audio::eastl_tag_audio *);
            eastl_tag_audio(const char *);
            eastl_tag_audio();
        };

        static_assert(sizeof(eastl_tag_audio) == 0x4, "EA::Audio::eastl_tag_audio size mismatch vs pre-release PDB");
    }
}
