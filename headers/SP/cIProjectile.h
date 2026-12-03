#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cCombatant; }
namespace SP { class cSpatialObject; }
// Generated from App1.pdb TPI stream - type_index=0xe6d6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIProjectile
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual SP::cSpatialObject * AsSpatialObject() = 0;
        virtual void * AsInterface(EA::COM::InterfaceId) = 0;
        virtual bool8 Update() = 0;
        virtual int Release() = 0;
        virtual int AddRef() = 0;
        virtual SP::cCombatant * GetOwnerCombatant();
        virtual float GetProjectileScale();
        virtual void SetProjectileScale(float);
        cIProjectile(const SP::cIProjectile *);
        cIProjectile();
    };

    static_assert(sizeof(cIProjectile) == 0x4, "SP::cIProjectile size mismatch vs pre-release PDB");
}
