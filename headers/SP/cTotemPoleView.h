#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x13e21, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTotemPoleView : public SP::cSpatialObjectView
    {
    public:
        cTotemPoleView(const SP::cTotemPoleView *);
        cTotemPoleView();
        virtual ~cTotemPoleView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetIsInWorld(bool8);
        virtual bool8 GetIsInWorld();
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTotemPoleView) == 0x40, "SP::cTotemPoleView size mismatch vs pre-release PDB");
}
