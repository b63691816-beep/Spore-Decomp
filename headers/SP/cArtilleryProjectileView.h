#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x290cd, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cArtilleryProjectileView : public SP::cSpatialObjectView
    {
    private:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
    public:
        cArtilleryProjectileView(const SP::cArtilleryProjectileView *);
        cArtilleryProjectileView();
        virtual ~cArtilleryProjectileView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cArtilleryProjectileView) == 0x40, "SP::cArtilleryProjectileView size mismatch vs pre-release PDB");
}
