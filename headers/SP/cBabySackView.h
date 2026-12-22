#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x16309, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBabySackView : public SP::cSpatialObjectView
    {
    public:
        enum eState {
            kEmpty = 0,
            kFull = 1,
        };
        cBabySackView(const SP::cBabySackView *);
        cBabySackView();
        virtual ~cBabySackView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    private:
        SP::cBabySackView::eState mState;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBabySackView) == 0x44, "SP::cBabySackView size mismatch vs pre-release PDB");
}
