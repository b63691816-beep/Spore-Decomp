#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x162f4, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCheatObjectView : public SP::cSpatialObjectView
    {
    public:
        virtual ~cCheatObjectView();
        cCheatObjectView(const SP::cCheatObjectView *);
        cCheatObjectView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        virtual void Init(SP::cGameData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCheatObjectView) == 0x40, "SP::cCheatObjectView size mismatch vs pre-release PDB");
}
