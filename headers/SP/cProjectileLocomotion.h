#pragma once
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12d4e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cProjectileLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
        static bool8 CalculateVelocity(const cSPVector3 *, cSPVector3, float, cSPVector3 *, const cSPVector3 *);
        cProjectileLocomotion(const SP::cProjectileLocomotion *);
        cProjectileLocomotion();
        virtual ~cProjectileLocomotion();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cProjectileLocomotion) == 0x10, "SP::cProjectileLocomotion size mismatch vs pre-release PDB");
}
