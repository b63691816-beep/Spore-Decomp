#pragma once
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/tDecalType.h"
#include "EA/Swarm/cIRenderer.h"
namespace EA { namespace Swarm { class cDecal; }}
namespace EA { namespace Swarm { class cTransform; }}
// Generated from App1.pdb TPI stream - type_index=0x368a6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIDecalManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual EA::Swarm::cDecal * AddDecal(EA::Swarm::tDecalType, const EA::Swarm::cIRenderer::cDrawInfo *, const EA::Swarm::cTransform *, float) = 0;
            virtual void DecalUpdated(EA::Swarm::cDecal *) = 0;
            virtual void RemoveDecal(EA::Swarm::cDecal *) = 0;
            virtual void Update() = 0;
            virtual const char * GetStatsString() = 0;
            cIDecalManager(const EA::Swarm::cIDecalManager *);
            cIDecalManager();
        };

        static_assert(sizeof(cIDecalManager) == 0x4, "EA::Swarm::cIDecalManager size mismatch vs pre-release PDB");
    }
}
