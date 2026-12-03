#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cGamePlant; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
// Generated from App1.pdb TPI stream - type_index=0x152fe, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGamePlantView : public SP::cSpatialObjectView
    {
    private:
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimPlant;  // 0x40
        unsigned int mCreatureSeq;  // 0x44
        float mPlantSize;  // 0x48
        void UpdateAlpha(SP::cGamePlant *);
    public:
        cGamePlantView(const SP::cGamePlantView *);
        cGamePlantView();
        virtual ~cGamePlantView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGamePlantView) == 0x4c, "SP::cGamePlantView size mismatch vs pre-release PDB");
}
