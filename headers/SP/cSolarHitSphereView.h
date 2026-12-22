#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cHitSphereView.h"
// Generated from App1.pdb TPI stream - type_index=0x13dd9, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSolarHitSphereView : public SP::cHitSphereView
    {
    public:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        cSolarHitSphereView(const SP::cSolarHitSphereView *);
        cSolarHitSphereView();
        virtual ~cSolarHitSphereView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSolarHitSphereView) == 0x40, "SP::cSolarHitSphereView size mismatch vs pre-release PDB");
}
