#pragma once
#include "SP/eStrikeType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cGameData; }
namespace SP { class cSPSpaceToolData; }
#include "SP/cSPDefaultProjectileWeapon.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x23668, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlaceColonyToolStrategy : public SP::cSPDefaultProjectileWeapon
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 ActivateTool(SP::cSPSpaceToolData *);
        virtual bool8 DeactivateTool(SP::cSPSpaceToolData *);
        virtual bool8 CanUseTool(SP::cSPSpaceToolData *, bool8);
        virtual bool8 CanUseToolAtLocation(SP::cSPSpaceToolData *, const cSPVector3 *, bool8);
        virtual bool8 DoToolAction(SP::cSPSpaceToolData *, const cSPVector3 *, SP::eStrikeType, SP::cGameData *);
        cSPPlaceColonyToolStrategy(const SP::cSPPlaceColonyToolStrategy *);
        cSPPlaceColonyToolStrategy();
        virtual ~cSPPlaceColonyToolStrategy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlaceColonyToolStrategy) == 0xc, "SP::cSPPlaceColonyToolStrategy size mismatch vs pre-release PDB");
}
