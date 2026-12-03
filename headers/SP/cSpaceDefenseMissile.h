#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe7de, size=0x4d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cSpaceDefenseMissile : public SP::cGameData, public SP::cLocomotiveObject, public SP::cIProjectile, public SP::cCombatant
    {
    public:
        cSpaceDefenseMissile(const SP::cSpaceDefenseMissile *);
        cSpaceDefenseMissile();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual void Shutdown();
        virtual void SetPosition(const cSPVector3 *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual bool8 Update();
        virtual void Init(SP::cSPSpaceToolData *);
        void Fire(const cSPVector3 *, SP::cCombatant *);
        void Explode();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        EA::AutoRefCount_SP__cSPSpaceToolData_ mTool;  // 0x4a8
    private:
        EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x4ac
        SP::cGonzagoTimer mLifeTimer;  // 0x4b0
        EA::AutoRefCount_SP__cHitSphere_ mHitSphere;  // 0x4d0
    public:
        virtual ~cSpaceDefenseMissile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceDefenseMissile) == 0x4d8, "SP::cSpaceDefenseMissile size mismatch vs pre-release PDB");
}
