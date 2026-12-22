#pragma once
#include "EA/Swarm/cBoundingBox.h"
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "eastl/intrusive_list_node.h"
#include "eastl/vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58102, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}

namespace EA {
    namespace Swarm {
        class cQuadSet : public eastl::intrusive_list_node, public EA::Swarm::cITextureParticleStreamer
        {
        public:
            int mSetID;  // 0xc
            unsigned char mOffsets[4];  // 0x10
            eastl::vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_ mDecals;  // 0x14
            EA::Swarm::cBoundingBox mBoundingBox;  // 0x24
            virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
            virtual ~cQuadSet();
            cQuadSet(const EA::Swarm::cQuadSet *);
            cQuadSet();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cQuadSet) == 0x3c, "EA::Swarm::cQuadSet size mismatch vs pre-release PDB");
    }
}
