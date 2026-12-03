#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1967, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cProperties
        {
        public:
            float mParticleDensity;  // 0x0
            float mParticleScale;  // 0x4
            float mParticleDamping;  // 0x8
            float mLODOffset;  // 0xc
            float mLODDistanceScale;  // 0x10
            bool8 mLODSoftTransition;  // 0x14
            float mMaxTimeDelta;  // 0x18
            int mMaxSamples;  // 0x1c
            cProperties();
        };

        static_assert(sizeof(cProperties) == 0x20, "EA::Swarm::cProperties size mismatch vs pre-release PDB");
    }
}
