#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x1480c, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEggView : public SP::cSpatialObjectView
    {
    public:
        cEggView(const SP::cEggView *);
        cEggView();
        virtual ~cEggView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        void CreateAndStartScaledEffect(unsigned int, unsigned int, float, int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEggView) == 0x40, "SP::cEggView size mismatch vs pre-release PDB");
}
