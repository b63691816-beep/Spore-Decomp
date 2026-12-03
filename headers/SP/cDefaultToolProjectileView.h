#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x290e6, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDefaultToolProjectileView : public SP::cSpatialObjectView
    {
    private:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    public:
        cDefaultToolProjectileView(const SP::cDefaultToolProjectileView *);
        cDefaultToolProjectileView();
        virtual ~cDefaultToolProjectileView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDefaultToolProjectileView) == 0x40, "SP::cDefaultToolProjectileView size mismatch vs pre-release PDB");
}
