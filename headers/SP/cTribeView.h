#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cIModelWorld; }
namespace SP { class cTribe; }
namespace SP { class cTribeHut; }
#include "SP/cSpatialObjectView.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x162e4, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cTribeView : public SP::cSpatialObjectView
    {
    public:
        enum eHutDamageState {
            kUnspecified = 0,
            kUndamaged = 1,
            kLowDamage = 2,
            kMedDamage = 3,
            kHiDamage = 4,
            kDestroyed = 5,
        };
        cTribeView(const SP::cTribeView *);
        cTribeView();
        virtual ~cTribeView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void Init(SP::cGameData *, SP::cIModelWorld *, const EA::ResourceMan::Key *, const cSPColorRGB *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    private:
        bool8 mbDrawPerimeter;  // 0x40
        bool8 mbTransition;  // 0x41
        uint64 mTransitionTime;  // 0x48
        SP::cGonzagoTimer mTransitionTimer;  // 0x50
        SP::cTribeView::eHutDamageState mDamageState;  // 0x70
        float mPrevFood;  // 0x74
        void UpdateDamageState(SP::cTribeHut *, SP::cTribe *);
        void UpdateFoodPile(SP::cTribe *);
        void UpdateMatingEffect(SP::cTribeHut *);
        void UpdateHighlight(SP::cTribe *);
        void DrawDebugInfo(SP::cTribeHut *, SP::cTribe *);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeView) == 0x78, "SP::cTribeView size mismatch vs pre-release PDB");
}
