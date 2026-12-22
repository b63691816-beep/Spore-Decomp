#pragma once
#include "EA/AutoRefCount_EA__Swarm__cISurface_.h"
// Generated from App1.pdb TPI stream - type_index=0x25396, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSurfaceInfo;
    }
}

namespace EA {
    namespace Swarm {
        class cSurfaceRec
        {
        public:
            EA::AutoRefCount_EA__Swarm__cISurface_ mSurface;  // 0x0
            const EA::Swarm::cSurfaceInfo * mSurfaceInfo;  // 0x4
            unsigned int mNumStateBytes;  // 0x8
            unsigned int mStateDataOffset;  // 0xc
            unsigned int mNumParticleBytes;  // 0x10
            unsigned int mParticleDataOffset;  // 0x14
            cSurfaceRec(const EA::Swarm::cSurfaceRec *);
            cSurfaceRec();
            ~cSurfaceRec();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSurfaceRec) == 0x18, "EA::Swarm::cSurfaceRec size mismatch vs pre-release PDB");
    }
}
