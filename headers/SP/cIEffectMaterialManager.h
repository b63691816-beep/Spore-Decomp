#pragma once
// Generated from App1.pdb TPI stream - type_index=0x45e41, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIEffectMaterialManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual bool8 HasEffectMaterial(unsigned int) = 0;
        cIEffectMaterialManager(const SP::cIEffectMaterialManager *);
        cIEffectMaterialManager();
    };

    static_assert(sizeof(cIEffectMaterialManager) == 0x4, "SP::cIEffectMaterialManager size mismatch vs pre-release PDB");
}
