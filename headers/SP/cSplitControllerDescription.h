#pragma once
#include "EA/Swarm/cDescription.h"
// Generated from App1.pdb TPI stream - type_index=0x4c5af, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitControllerDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 1,
            kMinVersion = 1,
        };
        cSplitControllerDescription(const SP::cSplitControllerDescription *);
        cSplitControllerDescription();
        virtual ~cSplitControllerDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSplitControllerDescription) == 0x8, "SP::cSplitControllerDescription size mismatch vs pre-release PDB");
}
