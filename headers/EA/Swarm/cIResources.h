#pragma once
#include "EA/Swarm/tBufferFormat.h"
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cIMap; }}
namespace EA { namespace Swarm { class cIResourceInfo; }}
namespace EA { namespace Swarm { class cISurface; }}
namespace EA { namespace Swarm { class cMaterialDescription; }}
// Generated from App1.pdb TPI stream - type_index=0x39b5d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIResources
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual EA::Swarm::cIResourceInfo * ResourceInfo() = 0;
            virtual void InvalidateResources() = 0;
            virtual EA::Swarm::cICollection * GetCollection(uint64) = 0;
            virtual bool8 CreateImageData(tFXResourceType, uint64, int *) = 0;
            virtual int GetImageData(int, int *, int *, void * *) = 0;
            virtual void ReleaseImageData(int) = 0;
            virtual bool8 AddMaterial(uint64, const EA::Swarm::cMaterialDescription *) = 0;
            virtual EA::Swarm::tBufferFormat GetPreferredMaterialFormat(uint64, EA::Swarm::tBufferFormat) = 0;
            virtual EA::Swarm::cISurface * GetSurface(uint64) = 0;
            virtual EA::Swarm::cIMap * GetMap(uint64) = 0;
            virtual void RegisterSurface(uint64, EA::Swarm::cISurface *) = 0;
            virtual void RegisterMap(uint64, EA::Swarm::cIMap *) = 0;
            cIResources(const EA::Swarm::cIResources *);
            cIResources();
        };

        static_assert(sizeof(cIResources) == 0x4, "EA::Swarm::cIResources size mismatch vs pre-release PDB");
    }
}
