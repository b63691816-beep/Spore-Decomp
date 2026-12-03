#pragma once
#include "SP/cGonzagoTimer.h"
namespace SP { class cSpatialObject; }
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x29201, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cSpaceDefenseMissileLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        cSpaceDefenseMissileLocomotion(const SP::cSpaceDefenseMissileLocomotion *);
        cSpaceDefenseMissileLocomotion(float, float, SP::cSpatialObject *);
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
        float mMaxSpeed;  // 0x10
        float mTurnRate;  // 0x14
        EA::AutoRefCount_SP__cSpatialObject_ mpTarget;  // 0x18
        SP::cGonzagoTimer mLifeTimer;  // 0x20
        float mCorkscrewAngle;  // 0x40
        virtual ~cSpaceDefenseMissileLocomotion();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceDefenseMissileLocomotion) == 0x48, "SP::cSpaceDefenseMissileLocomotion size mismatch vs pre-release PDB");
}
