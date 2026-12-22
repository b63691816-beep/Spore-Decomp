#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
// Generated from App1.pdb TPI stream - type_index=0x3175c, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFruitView : public SP::cSpatialObjectView
    {
    public:
        cFruitView(const SP::cFruitView *);
        cFruitView();
        virtual ~cFruitView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        void MakeFruit();
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        EA::AutoRefCount_SP__cMWModel_ mFruit;  // 0x40
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFruitView) == 0x44, "SP::cFruitView size mismatch vs pre-release PDB");
}
