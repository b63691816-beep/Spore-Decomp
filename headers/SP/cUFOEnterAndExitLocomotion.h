#pragma once
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x231ad, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUFOEnterAndExitLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        cUFOEnterAndExitLocomotion(const SP::cUFOEnterAndExitLocomotion *);
        cUFOEnterAndExitLocomotion();
        virtual ~cUFOEnterAndExitLocomotion();
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUFOEnterAndExitLocomotion) == 0x10, "SP::cUFOEnterAndExitLocomotion size mismatch vs pre-release PDB");
}
