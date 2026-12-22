#pragma once
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x231a0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUFOOutOfControlLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        cUFOOutOfControlLocomotion(const SP::cUFOOutOfControlLocomotion *);
        cUFOOutOfControlLocomotion();
        virtual ~cUFOOutOfControlLocomotion();
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUFOOutOfControlLocomotion) == 0x10, "SP::cUFOOutOfControlLocomotion size mismatch vs pre-release PDB");
}
