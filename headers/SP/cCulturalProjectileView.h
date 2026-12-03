#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x2917f, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCulturalProjectileView : public SP::cSpatialObjectView
    {
    private:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    public:
        cCulturalProjectileView(const SP::cCulturalProjectileView *);
        cCulturalProjectileView();
        virtual ~cCulturalProjectileView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCulturalProjectileView) == 0x40, "SP::cCulturalProjectileView size mismatch vs pre-release PDB");
}
