#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x29815, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace {
        class cReplaceInfo
        {
        public:
            EA::ResourceMan::Key oldKey;  // 0x0
            EA::ResourceMan::Key newKey;  // 0xc
            cReplaceInfo();
        };

        static_assert(sizeof(cReplaceInfo) == 0x18, "SP::cReplaceInfo size mismatch vs pre-release PDB");
    }
}
