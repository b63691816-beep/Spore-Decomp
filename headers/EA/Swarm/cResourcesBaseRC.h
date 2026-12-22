#pragma once
#include "EA/Swarm/cResourcesBase.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x45e0f, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResourcesBaseRC : public EA::Swarm::cResourcesBase, public EA::RefCountTemplate_int_
        {
        private:
            virtual int AddRef();
            virtual int Release();
        public:
            cResourcesBaseRC(const EA::Swarm::cResourcesBaseRC *);
            cResourcesBaseRC();
            virtual ~cResourcesBaseRC();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResourcesBaseRC) == 0x4c, "EA::Swarm::cResourcesBaseRC size mismatch vs pre-release PDB");
    }
}
