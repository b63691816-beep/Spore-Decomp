#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x148d5, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPVector3;

namespace SP {
    class cGameplayMarkerView : public SP::cSpatialObjectView
    {
    public:
        cGameplayMarkerView(const SP::cGameplayMarkerView *);
        cGameplayMarkerView();
        virtual ~cGameplayMarkerView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        virtual void Init(SP::cGameData *);
        void CreateModel();
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPathToNextWaypoint;  // 0x40
        cSPVector3 mNextWaypointPosition;  // 0x50
        bool8 mbAStarToNextPointValid;  // 0x5c
        cSPVector3 mLastPosition;  // 0x60
        float mLastTerritoryRadius;  // 0x6c
        float mLastGuardRadius;  // 0x70
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSelectionEffect;  // 0x74
        EA::ResourceMan::Key mAuxModelKey;  // 0x78
        EA::AutoRefCount_SP__cMWModel_ mpAuxModel;  // 0x84
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameplayMarkerView) == 0x88, "SP::cGameplayMarkerView size mismatch vs pre-release PDB");
}
