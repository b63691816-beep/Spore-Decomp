#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cNest; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x147fd, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNestView : public SP::cSpatialObjectView
    {
    public:
        cNestView(const SP::cNestView *);
        cNestView();
        virtual ~cNestView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    private:
        void SetupNestModelKey(SP::cNest *);
        void ResetNestModel();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNestView) == 0x40, "SP::cNestView size mismatch vs pre-release PDB");
}
