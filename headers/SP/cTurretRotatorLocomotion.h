#pragma once
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2adca, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cTurretRotatorLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        enum eTurretMode {
            kIdle = 0,
            kTargetTrack = 1,
        };
        virtual int AddRef();
        virtual int Release();
        SP::cTurretRotatorLocomotion::eTurretMode mMode;  // 0x10
        int mModeCount;  // 0x14
        cSPVector3 mAimDir;  // 0x18
        cTurretRotatorLocomotion(const SP::cTurretRotatorLocomotion *);
        cTurretRotatorLocomotion();
        virtual void Execute(SP::tPhysicsData *);
        virtual ~cTurretRotatorLocomotion();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTurretRotatorLocomotion) == 0x24, "SP::cTurretRotatorLocomotion size mismatch vs pre-release PDB");
}
