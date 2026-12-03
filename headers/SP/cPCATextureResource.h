#pragma once
#include "SP/cShaderDataPCATexture.h"
#include "SP/cResourceBase.h"
// Generated from App1.pdb TPI stream - type_index=0x4a1ce, size=0x3fe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataPCATexture;
}

namespace SP {
    class cPCATextureResource : public SP::cResourceBase
    {
    public:
        SP::cShaderDataPCATexture mShaderDataPCATexture;  // 0x18
        cPCATextureResource(const SP::cPCATextureResource *);
        cPCATextureResource();
        virtual ~cPCATextureResource();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPCATextureResource) == 0x3fe4, "SP::cPCATextureResource size mismatch vs pre-release PDB");
}
