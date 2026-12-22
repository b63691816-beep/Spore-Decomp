#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x12206, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanet;
}

namespace SP {
    class cSPPlanetGfx : public SP::cSpatialObjectView
    {
    public:
        cSPPlanetGfx(const SP::cSPPlanetGfx *);
        cSPPlanetGfx();
        virtual ~cSPPlanetGfx();
        SP::cMWModel * GetAtmosphereModel();
        void SetAtmosphereModel(SP::cMWModel *, SP::cIModelWorld *);
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        static bool8 IsPlanetTrailEffect(uint64);
        void SetupImpostorModels();
    private:
        SP::cPlanet * mPlanet;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlanetGfx) == 0x44, "SP::cSPPlanetGfx size mismatch vs pre-release PDB");
}
