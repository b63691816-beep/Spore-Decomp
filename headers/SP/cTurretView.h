#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "cSPQuaternion.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x16104, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;

namespace SP {
    class cTurretView : public SP::cSpatialObjectView
    {
    public:
        virtual ~cTurretView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
    protected:
        cSPQuaternion mCachedOrientation;  // 0x40
        unsigned int mRotateSoundId;  // 0x50
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSelectionEffect;  // 0x54
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRolloverEffect;  // 0x58
    public:
        cTurretView(const SP::cTurretView *);
        cTurretView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTurretView) == 0x5c, "SP::cTurretView size mismatch vs pre-release PDB");
}
