#pragma once
#include "SP/cCombatant.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cArtilleryProjectile.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
// Generated from App1.pdb TPI stream - type_index=0xebee, size=0x438
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpear : public SP::cArtilleryProjectile
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 Update();
        float mDamage;  // 0x430
        EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x434
        cSpear(const SP::cSpear *);
        cSpear();
        virtual ~cSpear();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpear) == 0x438, "SP::cSpear size mismatch vs pre-release PDB");
}
