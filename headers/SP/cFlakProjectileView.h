#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x290d9, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFlakProjectileView : public SP::cSpatialObjectView
    {
    private:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
    public:
        cFlakProjectileView(const SP::cFlakProjectileView *);
        cFlakProjectileView();
        virtual ~cFlakProjectileView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFlakProjectileView) == 0x40, "SP::cFlakProjectileView size mismatch vs pre-release PDB");
}
