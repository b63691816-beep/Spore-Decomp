#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x12f82, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPToolObjectView : public SP::cSpatialObjectView
    {
    public:
        cSPToolObjectView(const SP::cSPToolObjectView *);
        cSPToolObjectView();
        virtual ~cSPToolObjectView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPToolObjectView) == 0x40, "SP::cSPToolObjectView size mismatch vs pre-release PDB");
}
