#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cDistributeDescription.h"
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x250e1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cSubdivOwner : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
        {
        public:
            EA::Swarm::cDistributeDescription::tSourceType mSourceType;  // 0xc
            const EA::Swarm::cTransform * mSourceTransform;  // 0x10
            cSubdivOwner(const EA::Swarm::cSubdivOwner *);
            cSubdivOwner(EA::Swarm::cDistributeDescription::tSourceType, const EA::Swarm::cTransform *);
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual ~cSubdivOwner();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSubdivOwner) == 0x14, "EA::Swarm::cSubdivOwner size mismatch vs pre-release PDB");
    }
}
