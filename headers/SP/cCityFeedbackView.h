#pragma once
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cMWModel; }
namespace SP { class cSPUILoyaltyMeter; }
#include "SP/cGameDataView.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cSPUILoyaltyMeter_.h"
// Generated from App1.pdb TPI stream - type_index=0x1614f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityFeedbackView : public SP::cGameDataView
    {
    private:
        EA::AutoRefCount_SP__cCity_ mpCity;  // 0xc
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mpCulturalLoyaltyMeter;  // 0x10
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mpMilitaryLoyaltyMeter;  // 0x14
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mpEconomicLoyaltyMeter;  // 0x18
        virtual SP::cMWModel * GetModel();
    public:
        cCityFeedbackView(const SP::cCityFeedbackView *);
        cCityFeedbackView();
        virtual ~cCityFeedbackView();
        void UpdateLoyaltyBar(SP::cSPUILoyaltyMeter * *, bool8, int);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual SP::cGameData * GetData();
        virtual const SP::cGameData * GetData() const;
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetIsInWorld(bool8);
        virtual bool8 GetIsInWorld();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityFeedbackView) == 0x1c, "SP::cCityFeedbackView size mismatch vs pre-release PDB");
}
