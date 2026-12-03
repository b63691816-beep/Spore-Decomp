#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "cSPQuaternion.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/CreatureEffects/eCreatureAge.h"
#include "SP/eIntentionTowardsTarget.h"
#include "SP/CreatureEffects/eMotiveState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace SP { class cCombatant; }
namespace SP { class cCreatureAbility; }
namespace SP { class cGameBundle; }
namespace SP { class cHerd; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureBase; }
namespace SP { class cSpatialObject; }
namespace SP { class cSpeciesProfile; }
namespace SP { class tNavigationGoal; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPCreatureBase.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
#include "SP/cCachedSpatialObject.h"
// Generated from App1.pdb TPI stream - type_index=0xca68, size=0x1fc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cAIMemory;
}
namespace SP {
    class cGonzagoTimer;
}
class cSPColorRGB;
class cSPQuaternion;
class cSPVector3;

#include "SP/cSPCreatureAnimal_cInventoryItemSlot.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_.h"
namespace SP {
class cSPCreatureAnimal : public SP::cSPCreatureBase
    {
    public:
        enum eGrowUpStates {
            kGrowUpStateNone = 0,
            kGrowUpStart = 1,
            kGrowUpBabyScale = 2,
            kGrowUpAdultScale = 3,
            kGrowUpStop = 4,
        };
        enum eDecoratorJobs {
            kGatherer = 0,
            kGuard = 1,
            kOutcast = 2,
        };
        typedef SP::cSPCreatureAnimal_cInventoryItemSlot cInventoryItemSlot;
        enum alert_state {
            kNone = 0,
            kSpotted = 1,
            kAlerted = 2,
        };
        enum __unnamed {
            kBubblesEffectId = 43255652,
            kMotiveFailureEffect = 46448412,
            kEvoPointsEffect = 46448758,
            kGrowUpEffect = 1902097575,
            kHealingEffect = -234085160,
        };
        enum CreaturePersonality {
            kNoPersonality = 0,
            kRuffian = 1,
            kPeacemaker = 2,
            kGoofball = 3,
        };
        enum AnimalMotiveState {
            kNoFailure = 0,
            kHungerFailure = 1,
            kHealthFailure = 2,
            kStarvationFailure = 3,
        };
        cSPCreatureAnimal();
        virtual ~cSPCreatureAnimal();
        bool8 Init(const SP::cSpeciesProfile *, bool8, bool8);
        void ReloadTuning();
        virtual void Shutdown();
        virtual void Hibernate();
        virtual void RemoveSelf(bool8);
        virtual void ResetCreature(bool8);
        virtual void Die();
        virtual void Resurrect();
        virtual const cSPColorRGB * GetColor();
        virtual void SetIdentityColor(const cSPColorRGB *);
        virtual void SetAge(SP::CreatureEffects::eCreatureAge);
        virtual float CheckDesiredScale(bool8);
        virtual bool8 UpdateFromProfile(bool8);
        virtual float GetMaxHealthPoints();
        virtual float GetEvolutionPointWorth(bool8);
        virtual void Stun(float);
        virtual bool8 CanSeeCreature(const SP::cSPCreatureBase *, float, float);
        virtual void DoHitGround();
        virtual void DoHitWater();
        virtual void Update(unsigned int);
        virtual void TargetUpdate(float);
        virtual void UpdateAttackState(float);
        virtual void ClearEffects();
        virtual void SetTarget(SP::cCombatant *, bool8, SP::eIntentionTowardsTarget);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIIDAvatar;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIIDNpc;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIIDAvatarTarget;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIIDPosse;  // static const/member (value not captured)
        static const EA::COM::InterfaceId KIIDDeadNpc;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 PostDataLoad(unsigned int);
        virtual bool8 CheckAndReplaceData();
        virtual bool8 GetIsPlayerOwned();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual void RevertToDefaultLocomotion();
        virtual void SetGoal(const SP::tNavigationGoal *);
        virtual void UpdateNeighborCache();
        virtual cSPVector3 GetBundlePosition(SP::cGameBundle *);
        virtual void OnAddItem(SP::cGameBundle *);
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        SP::cSPCreatureAnimal::CreaturePersonality GetPersonality();
        SP::cSPCreatureAnimal::eDecoratorJobs GetJob();
        void SetJob(SP::cSPCreatureAnimal::eDecoratorJobs);
        void SetOwnerMissionID(unsigned int);
        unsigned int GetOwnerMissionID();
        void SetPregnantEggs(int);
        int GetPregnantEggs();
        SP::cHerd * GetHerd();
        void SetHerd(SP::cHerd *);
        float GetEvolutionPoints();
        float GetTotalEvolutionPoints();
        void SetCreatureInitialPosRot(const cSPVector3 *, const cSPQuaternion *);
        void SetInitialPosition(const cSPVector3 *);
        void SetInitialOrientation(const cSPQuaternion *);
        void TeleportTo(const cSPVector3 *, const cSPQuaternion *);
        void SetEvolutionPoints(float);
        void AddEvolutionPoints(float);
        float GetEvoPointsForUpgrade(int);
        float GetEvoPointsForThisLevel(unsigned int);
        bool8 HasLockedParts();
        int BrainLevelBasedOnEvoPts();
        void ChooseNPCAction(float);
        virtual void UpdateMotives(float);
        void LiveAnimalUpdate(float);
        void AirborneUpdate();
        virtual void OrientLookAtPositionUpdate(SP::tNavigationGoal *);
        void ViewUpdate(float);
        void AvatarUpdate(float);
        void TimersUpdate(float);
        void UpdateEffects(float);
        void UpdateMemories();
        void GrowUpUpdate(float);
        virtual SP::CreatureEffects::eMotiveState GetMotiveEffectState();
        unsigned int AvatarAttack(unsigned int);
        virtual bool8 ApplyAttackEffect(SP::cCombatant *, unsigned int);
        void SetAbilityMode(unsigned int);
        unsigned int GetAbilityMode();
        unsigned int GetDesiredAbilityModeForTarget(SP::cSPCreatureAnimal *);
        virtual void SetAbilityInUseFlag(bool8, unsigned int);
        virtual unsigned int GetNumAbilities();
        virtual SP::cCreatureAbility * GetStaticAbility(unsigned int);
        void SetupAI();
        nSPBehaviorTree::behavior_stimuli::stimulus * SetAvatarStimulus(uint64, float, unsigned int, void *, EA::COM::IUnknown32 *);
        bool8 PreysOn(const SP::cSPCreatureBase *);
        void SpawnSkeleton();
        void InitItemInventory();
        bool8 CanPickUpItem(SP::cSpatialObject *, bool8, bool8);
        bool8 ItemInventoryFull();
        bool8 InventorySlotEmpty(unsigned int);
        int NumInventorySlots();
        int NumInventorySlotsFilled();
        int FirstFreeInventoryIdx();
        int FirstFilledInventoryIdx();
        int GetInventoryItemSlotIndex(const SP::cSpatialObject *);
        int GetInventorySlotMatchingBidx(unsigned int);
        SP::cSpatialObject * GetInventorySlotItem(unsigned int);
        bool8 AttachInventoryItem(SP::cSpatialObject *, unsigned int, bool8);
        bool8 SwapInventoryItems(unsigned int, unsigned int);
        void RemoveAllInventoryItems(bool8);
        bool8 RemoveInventoryItem(const SP::cSpatialObject *, bool8, bool8);
        SP::cSpatialObject * RemoveInventoryItemFromSlot(unsigned int, bool8, bool8);
        unsigned int mDisjointSetNumElements;  // 0x9c0
        unsigned int mDisjointSetRank;  // 0x9c4
        float mDisjointSetSpeedSum;  // 0x9c8
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpDisjointSetParent;  // 0x9cc
        cSPVector3 mDisjointSetPositionSum;  // 0x9d0
        bool8 mbIsHealing;  // 0x9dc
        bool8 mbAvatarWasGone;  // 0x9dd
        bool8 mbAutoAttack;  // 0x9de
        bool8 mbHasBeenPosse;  // 0x9df
        bool8 mbModeChanged;  // 0x9e0
        bool8 mbMouseRun;  // 0x9e1
        bool8 mbWASDTurning;  // 0x9e2
        bool8 mbWASDTranslating;  // 0x9e3
        bool8 mbWASD;  // 0x9e4
        float mWASDVelocity;  // 0x9e8
        cSPVector3 mWASDDirection;  // 0x9ec
        unsigned int mAbilityMode;  // 0x9f8
        SP::cGonzagoTimer mNoDamageTimer;  // 0xa00
        double mTimeOfLastAvatarDamage;  // 0xa20
        float mLoudnessModifier;  // 0xa28
        float mEvolutionPoints;  // 0xa2c
        float mLastEvoPointGain;  // 0xa30
        uint64 mLearnedAbilties;  // 0xa38
        EA::ResourceMan::Key mNextSpecies;  // 0xa40
        cSPColorRGB mColor;  // 0xa4c
        SP::cSPCreatureAnimal::alert_state mPlayerAlertState;  // 0xa58
        cSPVector3 mInitialPosition;  // 0xa5c
        cSPQuaternion mInitialOrientation;  // 0xa68
        spstl::sp_fixed_vector<SP::cCachedSpatialObject,128> mMasterNearbyObjectsList;  // 0xa78
        spstl::sp_fixed_vector<SP::cCachedSpatialObject,64> mMasterFruitTreesList;  // 0x148c
        spstl::sp_fixed_vector<SP::cCachedSpatialObject *,32> mNearbyFruitTrees;  // 0x19a0
        spstl::sp_fixed_vector<SP::cCachedSpatialObject *,128> mNearbyAnimals;  // 0x1a34
        spstl::sp_fixed_vector<SP::cCachedSpatialObject *,32> mNearbyGroundFruit;  // 0x1c48
        spstl::sp_fixed_vector<SP::cCachedSpatialObject *,8> mNearbyEggs;  // 0x1cdc
        spstl::sp_fixed_vector<SP::cCachedSpatialObject *,128> mNearbyOther;  // 0x1d10
        SP::cAIMemory * mpCreatureMemory;  // 0x1f24
        SP::cGonzagoTimer mMinBabyTimer;  // 0x1f28
    private:
        void FixUpInventory();
        EA::AutoRefCount_SP__cHerd_ mHerd;  // 0x1f48
        eastl::vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_ mItemInventory;  // 0x1f4c
        SP::cGonzagoTimer mEvoPointDelayTimer;  // 0x1f60
        SP::cGonzagoTimer mGrowthTimer;  // 0x1f80
        int mPregnantEggs;  // 0x1fa0
        float mUntargetDistanceTime;  // 0x1fa4
        unsigned int mOwnerMissionID;  // 0x1fa8
        SP::cSPCreatureAnimal::CreaturePersonality mPersonality;  // 0x1fac
        SP::cSPCreatureAnimal::eDecoratorJobs mJob;  // 0x1fb0
        SP::cSPCreatureAnimal::eGrowUpStates mGrowUpState;  // 0x1fb4
        float mGrowthTime;  // 0x1fb8
        float mSwapAtScale;  // 0x1fbc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPCreatureAnimal) == 0x1fc0, "SP::cSPCreatureAnimal size mismatch vs pre-release PDB");
}
