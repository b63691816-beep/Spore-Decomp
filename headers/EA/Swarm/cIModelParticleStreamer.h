#pragma once
namespace EA { namespace Swarm { class cIModelParticleRenderer; }}
// Generated from App1.pdb TPI stream - type_index=0x64bc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIModelParticleStreamer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual void StreamModelParticles(EA::Swarm::cIModelParticleRenderer *) = 0;
            cIModelParticleStreamer(const EA::Swarm::cIModelParticleStreamer *);
            cIModelParticleStreamer();
        };

        static_assert(sizeof(cIModelParticleStreamer) == 0x4, "EA::Swarm::cIModelParticleStreamer size mismatch vs pre-release PDB");
    }
}
