#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26aa4, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGlobalLocatingCallData
    {
    public:
        cGlobalLocatingCallData(const SP::cGlobalLocatingCallData *);
        cGlobalLocatingCallData();
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mRespondAudioIDs;  // 0x0
        double mResponseAudioStartTime;  // 0x10
        unsigned int mResponseAudioState;  // 0x18
        bool8 mbNestLocatorEffectKilled;  // 0x1c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpNestLocatorEffect;  // 0x20
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpResponseEffect;  // 0x24
        ~cGlobalLocatingCallData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGlobalLocatingCallData) == 0x28, "SP::cGlobalLocatingCallData size mismatch vs pre-release PDB");
}
