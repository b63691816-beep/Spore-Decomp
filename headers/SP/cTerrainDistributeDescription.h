#pragma once
#include "SP/cLevelInfo.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x5791f, size=0xb4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLevelInfo;
}

namespace SP {
    class cTerrainDistributeDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 1,
            kMinVersion = 1,
        };
        enum tFlags {
            kFlagDebugHeights = 0,
            kFlagDebugTypes = 1,
            kFlagDebugActive = 2,
            kMaxFlags = 3,
        };
        eastl::bitset_3_ mFlags;  // 0x8
        SP::cLevelInfo mLevelInfo[5];  // 0xc  (was [160] in PDB dump: dim was bytes, sizeof(SP::cLevelInfo)=32)
        int mMinDebugLevel;  // 0xac
        int mMaxDebugLevel;  // 0xb0
        cTerrainDistributeDescription(const SP::cTerrainDistributeDescription *);
        cTerrainDistributeDescription();
        virtual ~cTerrainDistributeDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainDistributeDescription) == 0xb4, "SP::cTerrainDistributeDescription size mismatch vs pre-release PDB");
}
