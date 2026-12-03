#pragma once
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
// Generated from App1.pdb TPI stream - type_index=0x64a3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cITextureParticleStreamer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *) = 0;
            cITextureParticleStreamer(const EA::Swarm::cITextureParticleStreamer *);
            cITextureParticleStreamer();
        };

        static_assert(sizeof(cITextureParticleStreamer) == 0x4, "EA::Swarm::cITextureParticleStreamer size mismatch vs pre-release PDB");
    }
}
