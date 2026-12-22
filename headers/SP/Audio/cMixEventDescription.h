#pragma once
#include "EA/Swarm/cDescription.h"
// Generated from App1.pdb TPI stream - type_index=0x5b7a7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cMixEventDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
            cMixEventDescription(const SP::Audio::cMixEventDescription *);
            cMixEventDescription();
            unsigned int propertyId;  // 0x8
            float value;  // 0xc
            virtual ~cMixEventDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMixEventDescription) == 0x10, "SP::Audio::cMixEventDescription size mismatch vs pre-release PDB");
    }
}
