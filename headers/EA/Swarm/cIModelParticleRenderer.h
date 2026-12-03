#pragma once
// Generated from App1.pdb TPI stream - type_index=0x64af, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIModelParticleRenderer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int GetModelBuffer(int, unsigned char * *, int *) = 0;
            virtual int ReleaseAndDrawModelBuffer() = 0;
            cIModelParticleRenderer(const EA::Swarm::cIModelParticleRenderer *);
            cIModelParticleRenderer();
        };

        static_assert(sizeof(cIModelParticleRenderer) == 0x4, "EA::Swarm::cIModelParticleRenderer size mismatch vs pre-release PDB");
    }
}
