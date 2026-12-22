#pragma once
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x23641, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDropToGroundLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        cDropToGroundLocomotion(const SP::cDropToGroundLocomotion *);
        cDropToGroundLocomotion();
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
        EA::AutoRefCount_SP__cSpatialObject_ mpTarget;  // 0x10
        virtual ~cDropToGroundLocomotion();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDropToGroundLocomotion) == 0x14, "SP::cDropToGroundLocomotion size mismatch vs pre-release PDB");
}
