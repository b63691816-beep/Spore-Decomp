#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/ePlacementState.h"
namespace SP { class cBuilding; }
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x16096, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum ePlacementState;
}

namespace SP {
    class cBuildingView : public SP::cSpatialObjectView
    {
    public:
        static const int kMaxDamageEffects;  // static const/member (value not captured)
        static const int kDamageEffectUnused;  // static const/member (value not captured)
        cBuildingView(const SP::cBuildingView *);
        cBuildingView();
        virtual ~cBuildingView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        void SpawnAndPlaceDamageEffects(const SP::cBuilding *, unsigned int, unsigned int);
        void DestroyDamageEffects(unsigned int);
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mDamageEffect;  // 0x40
        SP::ePlacementState mLastPlacementState;  // 0x44
    protected:
        void ConfigureBuildingView(SP::cGameData *);
        void UpdateSpaceCaptureEffects();
        float mDesiredScale;  // 0x48
        float mCurrentScale;  // 0x4c
        float mZoomOutScale;  // 0x50
        int mDamageEffectXformIndices[4];  // 0x54  (was [16] in PDB dump: dim was bytes, sizeof(int)=4)
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCityHallShieldEffect;  // 0x64
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCityHallWeakShieldEffect;  // 0x68
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCityHallSurrenderEffect;  // 0x6c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuildingView) == 0x70, "SP::cBuildingView size mismatch vs pre-release PDB");
}
