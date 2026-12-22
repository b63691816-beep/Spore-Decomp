#pragma once
#include "SP/cCombatant.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDefaultToolProjectile.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe7c3, size=0x4c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDeepSpaceProjectile : public SP::cDefaultToolProjectile
    {
    public:
        cDeepSpaceProjectile(const SP::cDeepSpaceProjectile *);
        cDeepSpaceProjectile();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void GetEndPoints(cSPVector3 *, cSPVector3 *);
        virtual ~cDeepSpaceProjectile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDeepSpaceProjectile) == 0x4c8, "SP::cDeepSpaceProjectile size mismatch vs pre-release PDB");
}
