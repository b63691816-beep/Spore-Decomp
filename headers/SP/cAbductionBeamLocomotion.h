#pragma once
namespace SP { class cDefaultBeamProjectile; }
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/AutoRefCount_SP__cDefaultBeamProjectile_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x247f9, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAbductionBeamLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        cAbductionBeamLocomotion(const SP::cAbductionBeamLocomotion *);
        cAbductionBeamLocomotion(SP::cDefaultBeamProjectile *, bool8, float);
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
    private:
        EA::AutoRefCount_SP__cDefaultBeamProjectile_ mpBeam;  // 0x10
        float mDistanceFromBeamOrigin;  // 0x14
        bool8 mbTractor;  // 0x18
        float mOriginalScale;  // 0x1c
        bool8 mFirstUpdate;  // 0x20
        float mSpeed;  // 0x24
    public:
        virtual ~cAbductionBeamLocomotion();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAbductionBeamLocomotion) == 0x28, "SP::cAbductionBeamLocomotion size mismatch vs pre-release PDB");
}
