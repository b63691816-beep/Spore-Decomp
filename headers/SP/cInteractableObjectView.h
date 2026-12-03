#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x13de7, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractableObjectView : public SP::cSpatialObjectView
    {
    public:
        cInteractableObjectView(const SP::cInteractableObjectView *);
        cInteractableObjectView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    private:
        void UpdateAttractorEffect(bool8);
    public:
        virtual ~cInteractableObjectView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInteractableObjectView) == 0x40, "SP::cInteractableObjectView size mismatch vs pre-release PDB");
}
