#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x2910d, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDefaultBeamProjectileView : public SP::cSpatialObjectView
    {
    private:
        virtual ~cDefaultBeamProjectileView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        unsigned int mElapsedTime;  // 0x40
        bool8 mWasHittingSomething;  // 0x44
    public:
        cDefaultBeamProjectileView(const SP::cDefaultBeamProjectileView *);
        cDefaultBeamProjectileView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
    private:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDefaultBeamProjectileView) == 0x48, "SP::cDefaultBeamProjectileView size mismatch vs pre-release PDB");
}
