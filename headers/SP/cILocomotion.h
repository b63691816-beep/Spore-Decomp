#pragma once
namespace SP { class tPhysicsData; }
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0xce61, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILocomotion : public EA::COM::IRefCount
    {
    public:
        virtual ~cILocomotion();
        virtual void Execute(SP::tPhysicsData *) = 0;
        bool8 mbGoalChanged;  // 0x4
        cILocomotion(const SP::cILocomotion *);
        cILocomotion();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cILocomotion) == 0x8, "SP::cILocomotion size mismatch vs pre-release PDB");
}
