#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cString.h"
// Generated from App1.pdb TPI stream - type_index=0x38d5c, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cString;
}

namespace SP {
    class PackInfo
    {
    public:
        int mPackId;  // 0x0
        int mSequenceNumber;  // 0x4
        unsigned int mLayoutID;  // 0x8
        EA::ResourceMan::Key mButtonIconKey;  // 0xc
        SP::cString mName;  // 0x18
        PackInfo(const SP::PackInfo *);
        PackInfo();
        ~PackInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(PackInfo) == 0x34, "SP::PackInfo size mismatch vs pre-release PDB");
}
