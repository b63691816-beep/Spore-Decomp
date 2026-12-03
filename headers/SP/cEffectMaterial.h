#pragma once
namespace SP { class cMaterialInfo; }
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x45e4e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterial;
}

namespace SP {
    class cEffectMaterial
    {
    public:
        SP::cMaterial * mMaterial;  // 0x0
        EA::AutoRefCount_SP__cMaterialInfo_ mMaterialInfo;  // 0x4
        cEffectMaterial(const SP::cEffectMaterial *);
        cEffectMaterial();
        cEffectMaterial(SP::cMaterial *, SP::cMaterialInfo *);
        ~cEffectMaterial();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEffectMaterial) == 0x8, "SP::cEffectMaterial size mismatch vs pre-release PDB");
}
