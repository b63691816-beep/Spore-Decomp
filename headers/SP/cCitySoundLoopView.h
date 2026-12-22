#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x160c9, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCitySoundLoopView : public SP::cSpatialObjectView
    {
    public:
        cCitySoundLoopView(const SP::cCitySoundLoopView *);
        cCitySoundLoopView();
        virtual ~cCitySoundLoopView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    private:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEffect;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCitySoundLoopView) == 0x44, "SP::cCitySoundLoopView size mismatch vs pre-release PDB");
}
