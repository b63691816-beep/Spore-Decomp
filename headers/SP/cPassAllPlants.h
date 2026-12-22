#pragma once
#include "SP/cGamePlantManager.h"
namespace SP { class cGamePlant; }
// Generated from App1.pdb TPI stream - type_index=0x319b6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPassAllPlants : public SP::cGamePlantManager::cINearestPlantFilter
    {
    public:
        virtual bool8 GoodPlant(SP::cGamePlant *);
        cPassAllPlants(const SP::cPassAllPlants *);
        cPassAllPlants();
    };

    static_assert(sizeof(cPassAllPlants) == 0x4, "SP::cPassAllPlants size mismatch vs pre-release PDB");
}
