#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cHitSphere; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
namespace SP { class cVehicle; }
namespace eastl { class vector_SP__cInteraction_const___eastl__sp_vector_allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include "SP/cInteractionTarget.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlannerPlaceableObject.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "eastl/vector_SP__cInteraction_const___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15591, size=0x580
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cTurret : public SP::cGameData, public SP::cLocomotiveObject, public SP::cInteractionTarget, public SP::cInteractionAgent, public SP::cCombatant, public SP::cPlannerPlaceableObject
    {
    public:
        static const unsigned int kHitSphereRadiusInGame;  // static const/member (value not captured)
        static const unsigned int kHitSphereRadiusInPlanner;  // static const/member (value not captured)
        cTurret(const SP::cTurret *);
        cTurret();
        virtual ~cTurret();
        void Init(SP::cCity *);
        virtual void Shutdown();
        void InitWeapon();
        void SetNPCLevel(int);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 GetIsPlayerOwned();
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual void SetPosition(const cSPVector3 *);
        SP::cCivilization * GetOwningCivilization();
        virtual void FireAtTarget(SP::cCombatant *);
        void FaceAtTarget(SP::cCombatant *);
        SP::cCombatant * GetFacingTarget();
        virtual SP::cSPSpaceToolData * GetActiveWeapon();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual void NotifyAttack(SP::cCombatant *);
        virtual cSPVector3 GetWeaponPosition();
        virtual bool8 CanHitTarget(SP::cCombatant *);
        virtual unsigned int GetPlaceConfirmedIconEffect();
        virtual unsigned int GetDeletedIconEffect();
        virtual const eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ * GetInteractionVector();
        SP::cCity * GetCity();
        float GetCost();
        float GetRepairCost();
        SP::cHitSphere * GetHitSphere();
        int GetFreezeCount();
        bool8 IsFrozen();
        void ChangeFreezeCount(int);
        bool8 IsFrozenTargeted(SP::cVehicle *);
        int GetDestroyedTime();
        static float sGetCost(unsigned int);
        cSPVector3 mFireOffset;  // 0x524
        SP::cGonzagoTimer mDestroyTimer;  // 0x530
        SP::cSPSpaceToolData * GetDefenseMissile();
        SP::cSPSpaceToolData * GetTurretFlak();
        SP::cSPSpaceToolData * GetBeamWeapon();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLaserWarningEffect;  // 0x550
    private:
        int mFreezeCount;  // 0x554
        EA::AutoRefCount_SP__cCity_ mpCity;  // 0x558
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpWeapon;  // 0x55c
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpCivTurretWeapon;  // 0x560
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpSpaceBeamWeapon;  // 0x564
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpSpaceDefenseMissileWeapon;  // 0x568
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpSpaceTurretFlak;  // 0x56c
        EA::AutoRefCount_SP__cHitSphere_ mpHitSphere;  // 0x570
        EA::AutoRefCount_SP__cCombatant_ mpFacingTarget;  // 0x574
        int mWeaponLevel;  // 0x578
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTurret) == 0x580, "SP::cTurret size mismatch vs pre-release PDB");
}
