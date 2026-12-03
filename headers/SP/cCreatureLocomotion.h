#pragma once
#include "cSPQuaternion.h"
namespace SP { class cLocomotiveObject; }
namespace SP { class cSPCreatureBase; }
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2a126, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
    protected:
        cSPQuaternion CalcToPointOrientation(SP::cLocomotiveObject *, const cSPVector3 *);
        float SteerToward(SP::cSPCreatureBase *, const cSPVector3 *, float, float, float, bool8);
    public:
        cCreatureLocomotion(const SP::cCreatureLocomotion *);
        cCreatureLocomotion();
        virtual ~cCreatureLocomotion();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureLocomotion) == 0x10, "SP::cCreatureLocomotion size mismatch vs pre-release PDB");
}
