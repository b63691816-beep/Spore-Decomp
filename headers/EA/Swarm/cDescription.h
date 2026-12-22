#pragma once
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x23db4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDescription : public EA::RefCountTemplate_int_
        {
        public:
            cDescription(const EA::Swarm::cDescription *);
            cDescription();
            virtual ~cDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDescription) == 0x8, "EA::Swarm::cDescription size mismatch vs pre-release PDB");
    }
}
