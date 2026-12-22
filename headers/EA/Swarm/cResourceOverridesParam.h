#pragma once
#include "EA/Swarm/cResourceOverride.h"
#include "EA/Swarm/cUnknownBase.h"
// Generated from App1.pdb TPI stream - type_index=0x14835, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResourceOverride;
    }
}

namespace EA {
    namespace Swarm {
        class cResourceOverridesParam : public EA::Swarm::cUnknownBase
        {
        public:
            int mNumOverrides;  // 0xc
            EA::Swarm::cResourceOverride mOverrides[1];  // 0x10  (was [16] in PDB dump: dim was bytes, sizeof(EA::Swarm::cResourceOverride)=16)
            static EA::Swarm::cResourceOverridesParam * Create(int);
            cResourceOverridesParam(const EA::Swarm::cResourceOverridesParam *);
            cResourceOverridesParam();
            virtual ~cResourceOverridesParam();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResourceOverridesParam) == 0x20, "EA::Swarm::cResourceOverridesParam size mismatch vs pre-release PDB");
    }
}
