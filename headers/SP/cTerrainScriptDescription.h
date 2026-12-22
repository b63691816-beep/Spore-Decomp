#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x57f27, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cTerrainScriptDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 1,
            kMinVersion = 1,
        };
        enum tFlags {
            kFlagLoop = 0,
            kFlagHardStart = 1,
            kFlagHardStop = 2,
            kFlagNoStop = 3,
            kFlagMax = 4,
        };
        eastl::bitset_4_ mFlags;  // 0x8
        EA::ResourceMan::Key mScriptKey;  // 0xc
        cTerrainScriptDescription(const SP::cTerrainScriptDescription *);
        cTerrainScriptDescription();
        virtual ~cTerrainScriptDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainScriptDescription) == 0x18, "SP::cTerrainScriptDescription size mismatch vs pre-release PDB");
}
