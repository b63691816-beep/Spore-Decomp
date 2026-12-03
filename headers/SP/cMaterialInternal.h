#pragma once
#include "SP/cMaterialInstance.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_SP__cTextureInstance__4_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x34290, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cArenaResource;
}

namespace SP {
    class cMaterialInternal : public SP::cMaterialInstance
    {
    public:
        cMaterialInternal(const SP::cMaterialInternal *);
        cMaterialInternal();
        void ReleaseStates();
        unsigned int mID;  // 0x18
        SP::cArenaResource * mArenaResource;  // 0x1c
        eastl::fixed_vector_EA__AutoRefCount_SP__cTextureInstance__4_1_ mTextures;  // 0x20
        ~cMaterialInternal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMaterialInternal) == 0x44, "SP::cMaterialInternal size mismatch vs pre-release PDB");
}
