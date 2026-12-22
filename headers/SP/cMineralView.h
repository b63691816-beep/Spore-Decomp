#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cSPUILoyaltyMeter; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_SP__cSPUILoyaltyMeter_.h"
// Generated from App1.pdb TPI stream - type_index=0x13df9, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMineralView : public SP::cSpatialObjectView
    {
    public:
        cMineralView(const SP::cMineralView *);
        cMineralView();
        virtual ~cMineralView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        void UpdateLoyaltyBar(SP::cSPUILoyaltyMeter * *, bool8, int);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        int mGeyserLevel;  // 0x40
        bool8 mbStartedFadeInEffect;  // 0x44
        bool8 mbInUse;  // 0x45
        bool8 mbPumpAnimActive;  // 0x46
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mpConstructionMeter;  // 0x48
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mpCulturalLoyaltyMeter;  // 0x4c
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mpMilitaryLoyaltyMeter;  // 0x50
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMineralView) == 0x54, "SP::cMineralView size mismatch vs pre-release PDB");
}
