#pragma once
#include "SP/eStrikeType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cGameData; }
namespace SP { class cSPSpaceToolData; }
#include "SP/cSPDefaultProjectileWeapon.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x236e2, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCropCirclesToolStrategy : public SP::cSPDefaultProjectileWeapon
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 DoToolAction(SP::cSPSpaceToolData *, const cSPVector3 *, SP::eStrikeType, SP::cGameData *);
        cCropCirclesToolStrategy(const SP::cCropCirclesToolStrategy *);
        cCropCirclesToolStrategy();
        virtual ~cCropCirclesToolStrategy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCropCirclesToolStrategy) == 0xc, "SP::cCropCirclesToolStrategy size mismatch vs pre-release PDB");
}
