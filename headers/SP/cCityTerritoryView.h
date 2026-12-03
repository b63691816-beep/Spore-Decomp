#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/ePlacementState.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x160a3, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum ePlacementState;
}
class cSPVector3;

namespace SP {
    class cCityTerritoryView : public SP::cSpatialObjectView
    {
    public:
        cCityTerritoryView(const SP::cCityTerritoryView *);
        cCityTerritoryView();
        virtual ~cCityTerritoryView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    private:
        void UpdateSelection();
        SP::ePlacementState mLastPlacementState;  // 0x40
        cSPVector3 mLastPosition;  // 0x44
        float mDrawRadius;  // 0x50
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityTerritoryView) == 0x54, "SP::cCityTerritoryView size mismatch vs pre-release PDB");
}
