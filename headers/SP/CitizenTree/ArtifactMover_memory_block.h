#pragma once
#include "EA/AutoRefCount_SP__cSPPlanetaryArtifact_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21628, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace CitizenTree {
        class ArtifactMover_memory_block
        {
        public:
        enum __unnamed {
                kMovingToArtifact = 0,
                kMovingArtifact = 1,
            };
            EA::AutoRefCount_SP__cSPPlanetaryArtifact_ mArtifact;  // 0x0
            int mState;  // 0x4
            cSPVector3 mSlotPos;  // 0x8
            ArtifactMover_memory_block(const SP::CitizenTree::ArtifactMover_memory_block *);
            ArtifactMover_memory_block();
            ~ArtifactMover_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ArtifactMover_memory_block) == 0x14, "SP::CitizenTree::ArtifactMover_memory_block size mismatch vs pre-release PDB");
    }
}
