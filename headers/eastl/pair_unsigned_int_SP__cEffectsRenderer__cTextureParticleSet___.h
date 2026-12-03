#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "SP/cEffectsRenderer_cTextureParticleSet.h"
// Generated from App1.pdb TPI stream - type_index=0x46044, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___
    {
    public:
        unsigned int first;  // 0x0
        SP::cEffectsRenderer_cTextureParticleSet * second;  // 0x4
        pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___(const unsigned int *, SP::cEffectsRenderer_cTextureParticleSet * *);
        pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___();
    };

    static_assert(sizeof(pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___) == 0x8, "eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ size mismatch vs pre-release PDB");
}
