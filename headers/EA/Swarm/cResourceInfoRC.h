#pragma once
#include "EA/Swarm/cResourceInfoBase.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x45ce7, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResourceInfoRC : public EA::Swarm::cResourceInfoBase, public EA::RefCountTemplate_int_
        {
        private:
            virtual int AddRef();
            virtual int Release();
        public:
            cResourceInfoRC(const EA::Swarm::cResourceInfoRC *);
            cResourceInfoRC();
            virtual ~cResourceInfoRC();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResourceInfoRC) == 0x5c, "EA::Swarm::cResourceInfoRC size mismatch vs pre-release PDB");
    }
}
