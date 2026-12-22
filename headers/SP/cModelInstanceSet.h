#pragma once
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cIRenderer.h"
namespace EA { namespace Swarm { class cIModelParticleRenderer; }}
namespace EA { namespace Swarm { class cIRenderer; }}
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/AutoRefCount_EA__Swarm__cIRenderer_.h"
#include "eastl/vector_cSPColorRGBA_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2069a, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelInstanceSet : public EA::Swarm::cIModelParticleStreamer
    {
    public:
        unsigned int mModelInstance;  // 0x4
        unsigned int mModelGroup;  // 0x8
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mModelTransforms;  // 0xc
        eastl::vector_cSPColorRGBA_eastl__sp_vector_allocator_ mModelRGBAs;  // 0x1c
        cModelInstanceSet(const SP::cModelInstanceSet *);
        cModelInstanceSet(unsigned int, unsigned int);
        cModelInstanceSet();
        virtual ~cModelInstanceSet();
        void AddToRenderer(EA::Swarm::cIRenderer *);
        void RemoveFromRenderer();
        void Update();
    protected:
        virtual void StreamModelParticles(EA::Swarm::cIModelParticleRenderer *);
        EA::AutoRefCount_EA__Swarm__cIRenderer_ mRenderer;  // 0x2c
        EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0x30
        int mSetID;  // 0x50
        unsigned char mOffsets[2];  // 0x54
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModelInstanceSet) == 0x58, "SP::cModelInstanceSet size mismatch vs pre-release PDB");
}
