#pragma once
#include "cSPVector3.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "eastl/vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "SP/cCombatant_tHostileEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x7495, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cCombatant
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
            typedef SP::cCombatant_tHostileEntry tHostileEntry;

        enum eDamageType {
            kExplosive = 0,
            kHeat = 1,
            kMelee = 2,
            kCulture = 3,
            kBribery = 4,
            kStarvation = 5,
            kCrushing = 6,
            kDamageOverTime = 7,
            kCollision = 8,
            kDrowning = 9,
            kHealing = 10,
            kBlackCloud = 11,
            kAdvertising = 12,
        };
        enum eDamageState {
            kUndamaged = 0,
            kMajorDamage = 1,
            kIncapacitated = 2,
        };
        virtual ~cCombatant();
        cCombatant(const SP::cCombatant *);
        cCombatant();
        void Shutdown();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcCombatant_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual SP::cSpatialObject * AsSpatialObject() = 0;
        virtual SP::cGameData * AsGameData() = 0;
        virtual unsigned int GetOwner() = 0;
        virtual SP::cSPSpaceToolData * GetActiveWeapon();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual void NotifyAttack(SP::cCombatant *);
        virtual cSPVector3 GetRandomStrikeOffset();
        virtual void Repair(bool8);
        virtual cSPVector3 GetWeaponPosition();
        virtual unsigned int GetHitEffectId();
        bool8 GetAndClearHitDirection(cSPVector3 *);
        void SetDamageState(SP::cCombatant::eDamageState);
        SP::cCombatant::eDamageState GetDamageState();
        void PartialRepair(float);
        unsigned int GetLastAttacker();
        virtual void ClearLastAttacker();
        void ReadStrikePointsFromModel();
        void DrawStrikePoints();
        bool8 IsStunned();
        void AddStunTime(unsigned int);
        bool8 IsMobile();
        float GetWeaponRange();
        virtual bool8 CanHitTarget(SP::cCombatant *);
        bool8 WeaponReady();
        virtual bool8 WeaponReadyFor(SP::cCombatant *);
        virtual void SetFiringRate(uint64);
        virtual void AimAtTarget(SP::cCombatant *);
        virtual void FireAtTarget(SP::cCombatant *);
        virtual SP::cCombatant * GetNextTarget();
        float GetHealthPoints();
        void SetHealthPoints(float);
        virtual float GetMaxHealthPoints();
        float GetHealthPointPercent();
        bool8 IsHostileTo(unsigned int);
        void SetHostility(unsigned int);
        bool8 GetIsHighlighting();
        void SetIsHighlighting(bool8);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        bool8 mIgnoreCombatLineTest;  // 0x8
        bool8 mLineTestIgnoresFriendlies;  // 0x9
        void SetInvulnerability(bool8);
        bool8 IsInvulnerable();
        void StartSelectionEffect(unsigned int);
        void StopSelectionEffect();
        void UpdateSelectionEffect();
        void DisplayHealthBar(bool8);
    private:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mObjectSelectionEffect;  // 0xc
    protected:
        SP::cCombatant::eDamageState mDamageState;  // 0x10
        float mHealthPoints;  // 0x14
        float mMaxHealthPoints;  // 0x18
        unsigned int mLastAttacker;  // 0x1c
        float mArmorProbability;  // 0x20
        EA::AutoRefCount_SP__cCombatant_ mActiveTarget;  // 0x24
        EA::AutoRefCount_SP__cCombatant_ mNextTarget;  // 0x28
        cSPVector3 mStrikeOffset;  // 0x2c
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mStrikePoints;  // 0x38
        unsigned int mHitEffectId;  // 0x48
        cSPVector3 mLastHitDirection;  // 0x4c
        bool8 mIsInvulnerable;  // 0x58
        bool8 mIsHighlighting;  // 0x59
        eastl::vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_ mHostileEntries;  // 0x5c
        SP::cGonzagoTimer mStunTimer;  // 0x70
        unsigned int mStunDuration;  // 0x90
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCombatant) == 0x98, "SP::cCombatant size mismatch vs pre-release PDB");
}
