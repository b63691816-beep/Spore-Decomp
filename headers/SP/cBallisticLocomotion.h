#pragma once
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe6c4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBallisticLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
        static bool8 CalculateFiringVelocity(cSPVector3, cSPVector3, float, cSPVector3 *, cSPVector3);
        cBallisticLocomotion(const SP::cBallisticLocomotion *);
        cBallisticLocomotion();
        virtual ~cBallisticLocomotion();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBallisticLocomotion) == 0x10, "SP::cBallisticLocomotion size mismatch vs pre-release PDB");
}
