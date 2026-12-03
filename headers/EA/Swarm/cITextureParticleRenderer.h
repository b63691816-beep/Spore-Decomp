#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6496, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cITextureParticleRenderer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int GetBuffer(int, unsigned char * *, int *) = 0;
            virtual bool8 GetVertexAndIndexBuffer(int, unsigned char * *, int *, int, short * *) = 0;
            virtual int ReleaseAndDrawBuffer() = 0;
            cITextureParticleRenderer(const EA::Swarm::cITextureParticleRenderer *);
            cITextureParticleRenderer();
        };

        static_assert(sizeof(cITextureParticleRenderer) == 0x4, "EA::Swarm::cITextureParticleRenderer size mismatch vs pre-release PDB");
    }
}
