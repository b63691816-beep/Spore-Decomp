#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/PFRecordInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x2712, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace ResourceMan {
        class PFRecordInfo;
    }
}

namespace EA {
    namespace ResourceMan {
        class PFIndexEntry
        {
        public:
            EA::ResourceMan::Key mKey;  // 0x0
            EA::ResourceMan::PFRecordInfo mRecordInfo;  // 0xc
            PFIndexEntry();
        };

        static_assert(sizeof(PFIndexEntry) == 0x1c, "EA::ResourceMan::PFIndexEntry size mismatch vs pre-release PDB");
    }
}
