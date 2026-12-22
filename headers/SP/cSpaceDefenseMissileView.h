#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x29100, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpaceDefenseMissileView : public SP::cSpatialObjectView
    {
    public:
        cSpaceDefenseMissileView(const SP::cSpaceDefenseMissileView *);
        cSpaceDefenseMissileView();
        virtual ~cSpaceDefenseMissileView();
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    private:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        void UpdateSelectionEffect();
        void UpdateRolloverEffect();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSelectionEffect;  // 0x40
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRolloverEffect;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceDefenseMissileView) == 0x48, "SP::cSpaceDefenseMissileView size mismatch vs pre-release PDB");
}
