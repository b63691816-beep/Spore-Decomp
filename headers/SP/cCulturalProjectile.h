#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCivilization; }
namespace SP { class cCombatant; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
namespace SP { class cVehicle; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cPathFollowingLocomotion_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe837, size=0x458
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cCulturalProjectile : public SP::cGameData, public SP::cLocomotiveObject, public SP::cIProjectile
    {
    public:
        cCulturalProjectile(const SP::cCulturalProjectile *);
        cCulturalProjectile();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual bool8 Update();
        void Fire(SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8);
        void Explode();
        uint64 GetLifeTimer();
    private:
        EA::AutoRefCount_SP__cPathFollowingLocomotion_ mPathLocomotion;  // 0x410
        EA::AutoRefCount_SP__cVehicle_ mpVehicle;  // 0x414
        EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x418
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpTool;  // 0x41c
        cSPVector3 mTargetPos;  // 0x420
        bool8 mbExplode;  // 0x42c
        bool8 mbSpin;  // 0x42d
        SP::cGonzagoTimer mLifeTimer;  // 0x430
        unsigned int mOwner;  // 0x450
    public:
        virtual ~cCulturalProjectile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCulturalProjectile) == 0x458, "SP::cCulturalProjectile size mismatch vs pre-release PDB");
}
