#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x13dc0, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cOrnamentView : public SP::cSpatialObjectView
    {
    public:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        cOrnamentView(const SP::cOrnamentView *);
        cOrnamentView();
        virtual ~cOrnamentView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cOrnamentView) == 0x40, "SP::cOrnamentView size mismatch vs pre-release PDB");
}
