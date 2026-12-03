#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cVehicleAnimator.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cIModelWorld; }
namespace SP { class cVehicle; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x1287a, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cVehicleAnimator;
}
class cSPVector3;

namespace SP {
    class cVehicleView : public SP::cSpatialObjectView
    {
    public:
        cVehicleView(const SP::cVehicleView *);
        cVehicleView();
        virtual ~cVehicleView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
    protected:
        virtual void Init(SP::cGameData *);
        virtual void Init(SP::cGameData *, SP::cIModelWorld *, const EA::ResourceMan::Key *, const cSPColorRGB *);
    public:
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        static void ToggleShowPaths();
    private:
        void UpdateSelectionEffect();
        void UpdateRolloverEffect();
        SP::cGonzagoTimer mPathTimer;  // 0x40
        SP::cGonzagoTimer mTrailTimer;  // 0x60
        SP::cGonzagoTimer mElapsedTimer;  // 0x80
        unsigned int mMovementSoundID;  // 0xa0
        unsigned int mElapsedTimerOffset;  // 0xa4
        float mDesiredScale;  // 0xa8
        float mCurrentScale;  // 0xac
        float mZoomOutScale;  // 0xb0
        static bool8 sShowPaths;  // static const/member (value not captured)
        SP::cVehicleAnimator mAnimator;  // 0xb4
        cSPVector3 mTowedItemPosition;  // 0xb8
        float mCurrentTiltAngle;  // 0xc4
        float mLengthOfTetherAtRest;  // 0xc8
        void InitTowedItem(SP::cVehicle *);
        void UpdateTowedItem(SP::cVehicle *, EA::Swarm::cIVisualEffect *, unsigned int, bool8);
        void ConnectBalloonString(SP::cVehicle *, EA::Swarm::cIVisualEffect *);
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSelectionEffect;  // 0xcc
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRolloverEffect;  // 0xd0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVehicleView) == 0xd8, "SP::cVehicleView size mismatch vs pre-release PDB");
}
