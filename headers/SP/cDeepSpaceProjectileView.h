#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x290f3, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDeepSpaceProjectileView : public SP::cSpatialObjectView
    {
    private:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    public:
        enum __unnamed {
            kEffectID_Projectile = 0,
            kEffectID_Beam = 1,
            kEffectID_Muzzle = 2,
            kEffectID_Target = 3,
        };
        cDeepSpaceProjectileView(const SP::cDeepSpaceProjectileView *);
        cDeepSpaceProjectileView();
        virtual ~cDeepSpaceProjectileView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDeepSpaceProjectileView) == 0x40, "SP::cDeepSpaceProjectileView size mismatch vs pre-release PDB");
}
