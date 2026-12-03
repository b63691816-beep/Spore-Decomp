#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "cSPQuaternion.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12a8a, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cTribeToolView : public SP::cSpatialObjectView
    {
    public:
        enum eToolDamageState {
            kUnspecified = 0,
            kUndamaged = 1,
            kLowDamage = 2,
            kMedDamage = 3,
            kHiDamage = 4,
            kDestroyed = 5,
        };
        cTribeToolView(const SP::cTribeToolView *);
        cTribeToolView();
        virtual ~cTribeToolView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        void SetCanUseIdentityColor(bool8);
    private:
        void UpdateModel();
        void UpdateRotationSound();
        bool8 mbCanUseIdentityColor;  // 0x40
        bool8 mbTransition;  // 0x41
        SP::cTribeToolView::eToolDamageState mDamageState;  // 0x44
        SP::cGonzagoTimer mTransitionTimer;  // 0x48
        uint64 mTransitionTime;  // 0x68
        cSPQuaternion mCachedOrientation;  // 0x70
        cSPVector3 mCachedPosition;  // 0x80
        unsigned int mRotateSoundId;  // 0x8c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mDamageEffect;  // 0x90
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeToolView) == 0x98, "SP::cTribeToolView size mismatch vs pre-release PDB");
}
