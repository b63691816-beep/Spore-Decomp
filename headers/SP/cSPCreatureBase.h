#pragma once
#include "EA/COM/ClassId.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "cSPQuaternion.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/eSocialGoals.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/CreatureEffects/eCreatureAge.h"
#include "SP/CreatureEffects/eInteractionEffectState.h"
#include "SP/CreatureEffects/eMotiveState.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eIntentionTowardsTarget.h"
#include "SP/eSimulationLOD.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cCombatant; }
namespace SP { class cCreatureAbility; }
namespace SP { class cGameBundle; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cMWModel; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSpatialObject; }
namespace SP { class tNavigationGoal; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cInteraction_const___eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
namespace nSPCreatureAnim { class creature_effect; }
#include "SP/cCombatant.h"
#include "SP/cGameBundleContainer.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include "SP/cInteractionTarget.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cCreatureAbility_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_7_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Swarm__cIVisualEffect__4_5_1_eastl__hash__e5f2153e.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cInteraction_const___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0xd273, size=0x9c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace CreatureEffects {
        enum eCreatureAge;
    }
}
namespace SP {
    namespace CreatureEffects {
        enum eInteractionEffectState;
    }
}
namespace SP {
    namespace CreatureEffects {
        enum eMotiveState;
    }
}
namespace SP {
    class cBehaviorTreeData;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cModifiers;
}
namespace SP {
    class cSpeciesArchetype;
}
namespace SP {
    class cSpeciesProfile;
}
namespace SP {
    enum eIntentionTowardsTarget;
}
namespace SP {
    enum eSimulationLOD;
}
class cSPColorRGB;
class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

#include "eastl/multimap_unsigned_int_SP__cSPCreatureBase__tBodySoundData_eastl__less_unsigned_int__eastl__7c723bfb.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "SP/cSPCreatureBase_tBodySoundData.h"
#include "SP/cSPCreatureBase_tAbilityState.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
namespace SP {
class cSPCreatureBase : public SP::cGameData, public SP::cGameBundleContainer, public SP::cInteractionAgent, public SP::cLocomotiveObject, public SP::cInteractionTarget, public SP::cCombatant
    {
    private:
        cSPCreatureBase();
        cSPCreatureBase(const SP::cSPCreatureBase *);
    public:
            typedef SP::cSPCreatureBase_tBodySoundData tBodySoundData;

            typedef SP::cSPCreatureBase_tAbilityState tAbilityState;

        enum eSpeedState {
            kStill = 0,
            kSneaking = 1,
            kStandardSpeed = 2,
            kSprinting = 3,
            kNumSpeedStates = 4,
        };
        enum eSpeedModifiers {
            kSpeedBuffModifier = 0,
            kInjuredModifier = 1,
            kTiredModifier = 2,
            kPregnantModifier = 3,
            kPatrolModifier = 4,
            kSprintModifier = 5,
            kWalkModifier = 6,
            kMaxSpeedModifiers = 7,
        };
        enum eCreatureParts {
            kBodyPart_Root = 0,
            kBodyPart_Spine = 1,
            kBodyPart_Mouth = 2,
            kBodyPart_Foot = 3,
            kBodyPart_Basher = 4,
            kBodyPart_Poker = 5,
            kBodyPart_Slasher = 6,
            kBodyPart_Shooter = 7,
            kBodyPart_Spitter = 8,
            kBodyPart_Kicker = 9,
            kBodyPart_Biter = 10,
            kBodyPart_Grasper = 11,
            kBodyPart_CarnivoreMouth = 12,
            kBodyPart_HerbivoreMouth = 13,
            kBodyPart_DayVision = 14,
            kBodyPart_NightVision = 15,
            kNumBodyParts = 16,
        };
            typedef SP::cSPCreatureBase_cRangedAttack cRangedAttack;

        enum __unnamed {
            kMaxRangedAttacks = 4,
        };
        static const unsigned int kGeneralFlagsToClearInInit;  // static const/member (value not captured)
        virtual ~cSPCreatureBase();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::ClassId GetClassId() = 0;
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 PostDataLoad(unsigned int);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual SP::cMWModel * GetModel();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual bool8 GetIsInView();
        virtual void OnPathCompleted(bool8);
        virtual void RevertToDefaultLocomotion();
        virtual bool8 GetCanMove();
        virtual float GetMass();
        virtual float GetAcceleration();
        virtual float GetDeceleration();
        virtual void SetDesiredSpeed(float, bool8);
        virtual unsigned int GetOwner();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual cSPVector3 GetBundlePosition(SP::cGameBundle *);
        virtual void OnAddItem(SP::cGameBundle *);
        virtual void OnRemoveItem();
        virtual const eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ * GetInteractionVector();
        void MoveToPointAtSpeed(SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float);
        void MoveToPointAndFacingAtSpeed(SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, const cSPVector3 *, float, float);
        void MoveToPointAtSpeedPathPlan(SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float, bool8);
        bool8 ShouldUseMovementStyle();
        void InitializeSpeeds();
        SP::cSPCreatureBase::eSpeedState GetSpeedState();
        void SetSpeedState(SP::cSPCreatureBase::eSpeedState);
        SP::cSPCreatureBase::eSpeedState GetCorrespondingSpeedState(float);
        float GetCorrespondingGearSpeed(SP::cSPCreatureBase::eSpeedState, bool8);
        unsigned int GetBaseSpeedGear();
        unsigned int GetCorrespondingGear(SP::cSPCreatureBase::eSpeedState, bool8);
        float GetSpeed(SP::cSPCreatureBase::eSpeedState, bool8);
        int GetSpeedStateModifier();
        void AdjustSpeedModifier(SP::cSPCreatureBase::eSpeedModifiers, bool8);
        bool8 IsSpeedModifierActive(SP::cSPCreatureBase::eSpeedModifiers);
        void JumpCommand();
        bool8 Jump();
        bool8 TryJumpToTarget(const cSPVector3 *, const cSPVector3 *);
        bool8 Hover(bool8);
        virtual void DoHitGround();
        virtual void DoHitWater();
        unsigned int StartCreatureSound(const char *, SP::cSPCreatureBase::eCreatureParts, unsigned int);
        void StopCreatureSound(unsigned int, bool8);
        bool8 StartIndependentSound(const char *, const cSPVector3 *, eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        nSPCreatureAnim::anim_handle_t * PlayAnimation(unsigned int, bool8);
        nSPCreatureAnim::anim_handle_t * PlayAnimationWithTarget(unsigned int, SP::cSpatialObject *, unsigned int);
        nSPCreatureAnim::anim_handle_t * PlayAnimationWithTarget(unsigned int, const cSPVector3 *);
        nSPCreatureAnim::anim_handle_t * InterruptAnimation(unsigned int);
        nSPCreatureAnim::anim_handle_t * InterruptAnimationWithTarget(unsigned int, SP::cSpatialObject *, unsigned int);
        nSPCreatureAnim::anim_handle_t * InterruptAnimationWithTarget(unsigned int, const cSPVector3 *);
        void PlayAnimationRandomDelay(unsigned int, int, int);
        void ClearAnimationRandomDelay();
        void StopAnimation();
        bool8 IsIdling();
        bool8 IsPlayingAnimation(nSPCreatureAnim::anim_handle_t *);
        bool8 IsAnimationQueuedOrCurrent(unsigned int);
        unsigned int GetCurrentAnimationGUID();
        bool8 AnimationFinished(nSPCreatureAnim::anim_handle_t *);
        bool8 AnimationFinished(unsigned int);
        bool8 AnimationNearFinished(nSPCreatureAnim::anim_handle_t *);
        bool8 AnimationNearFinished(unsigned int);
        int AnimationLoopCount();
        float AnimationElapsedTime();
        bool8 WaitForAnimEventOrEnd(unsigned int, unsigned int *, unsigned int, nSPCreatureAnim::anim_handle_t *, bool8);
        static double GetTime();
        void SetActiveIdle(unsigned int);
        unsigned int GetActiveIdle();
        void SetAnimEventConditionFourCC(unsigned int);
        unsigned int GetAnimEventConditionFourCC();
        void SetAnimationTargetPosition(const cSPVector3 *);
        void SetAnimationTargetCreature(SP::cSPCreatureBase *, unsigned int);
        void ClearAnimationTarget();
        bool8 GetRandomRemappedAnimIdx(unsigned int, unsigned int *);
        bool8 GetAnimIDForRemappedIdx(unsigned int, unsigned int, unsigned int *);
        unsigned int GetForcedIdleAnimation();
        void SetForcedIdleAnimation(unsigned int);
        unsigned int GetNewIdleAnimationGUID(bool8, unsigned int *);
        nSPCreatureAnim::anim_handle_t * StartAnimation(unsigned int, unsigned int);
        void SetMoveIdleAnimHandle();
        void PlayIdleAnimation(bool8);
        virtual void Update(unsigned int);
        virtual void UpdateAttackState(float);
        virtual void UpdateAttack(float);
        virtual void UpdateGraphics(unsigned int);
        virtual void TargetUpdate(float);
        void UpdateStealthStatus(unsigned int);
        void UpdateSprintStatus(unsigned int);
        void LiveCreatureUpdate(float);
        void LookAtUpdate(float);
        void SmoothLookAtPositionUpdate(float, cSPVector3 *);
        virtual void OrientLookAtPositionUpdate(SP::tNavigationGoal *);
        cSPVector3 GetHeadPosition();
        cSPVector3 GetOverheadPosition();
        virtual void GrowUp();
        virtual float GetMaxHealthPoints() = 0;
        virtual float GetScale();
        virtual void SetScale(const float);
        virtual float CheckDesiredScale(bool8);
        bool8 CheckCreatureModel(bool8);
        void UpdateExtents();
        void UpdateWorldPhysicsProxy();
        void Hide();
        void Show();
        virtual void SetTarget(SP::cCombatant *, bool8, SP::eIntentionTowardsTarget);
        const SP::cCombatant * GetTargetObject() const;
        SP::cCombatant * GetTargetObject();
        SP::cSPCreatureBase * GetTargetAsCreature();
        SP::cSPCreatureAnimal * GetTargetAsAnimal();
        SP::eIntentionTowardsTarget GetIntentionTowardsTarget();
        static void DeactivateBehaviorTree(SP::cSPCreatureBase *);
        nSPBehaviorTree::behavior_stimuli::stimulus * SetGroupedStimulus(uint64, uint64, float, uint64, unsigned int, void *, EA::COM::IUnknown32 *, bool8);
        virtual void UpdateMotives(float);
        float GetHunger();
        void SetHunger(float);
        void ResetHunger();
        float GetHungerDelta();
        void SetHungerDelta(float);
        void ResetHungerDelta();
        void InitializeMotiveDelay();
        bool8 HasLowMotives();
        bool8 HasCriticalMotives();
        bool8 HasHappyMotives();
        bool8 IsDead();
        virtual void Die();
        virtual void Resurrect();
        void SpawnDeathEffect();
        virtual void Stun(float) = 0;
        virtual SP::CreatureEffects::eInteractionEffectState GetInteractionEffectState();
        virtual void SetInteractionEffectState(SP::CreatureEffects::eInteractionEffectState);
        virtual bool8 InteractionEffectNeedsUpdate();
        virtual SP::CreatureEffects::eMotiveState GetMotiveEffectState();
        virtual bool8 MotiveEffectNeedsUpdate();
        const SP::cSpeciesProfile * GetSpeciesProfile();
        void SetSpecies(const SP::cSpeciesProfile *);
        const EA::ResourceMan::Key * GetSpeciesKey();
        virtual bool8 UpdateFromProfile(bool8);
        virtual unsigned int GetNumAbilities();
        virtual SP::cCreatureAbility * GetStaticAbility(unsigned int);
        unsigned int GetAbilityOfType(int);
        unsigned int UseAbility(unsigned int, bool8, bool8);
        void DoneUseAbility(unsigned int, bool8);
        virtual void SetAbilityInUseFlag(bool8, unsigned int);
        unsigned int Attack(unsigned int);
        void StartRangedAttack(unsigned int, unsigned int, SP::cCombatant *, bool8);
        virtual bool8 ApplyAttackEffect(SP::cCombatant *, unsigned int);
        unsigned int GetBestAttack(uint64, float, bool8, bool8, bool8, bool8, bool8);
        unsigned int GetCurrentAttackIndex();
        void SetCurrentAttackIndex(unsigned int);
        SP::eSocialGoals GetSocialGoal();
        virtual float GetEvolutionPointWorth(bool8);
        unsigned int GetNumBodyParts(SP::cSPCreatureBase::eCreatureParts);
        unsigned int GetBodyPartIndex(SP::cSPCreatureBase::eCreatureParts, unsigned int);
        bool8 CanReachPointWithBodyPart(const cSPTransform *, const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float);
        bool8 CanReachPointWithBodyPart(const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float);
        bool8 GetBodyPartPosition(cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, bool8, int);
        bool8 GetBodyPartPositionAndOrientation(cSPVector3 *, cSPQuaternion *, SP::cSPCreatureBase::eCreatureParts, bool8, int);
        bool8 GetBodyPartPositionAndOrientation(cSPVector3 *, cSPQuaternion *, unsigned int, bool8);
        virtual void ClearEffects();
        EA::Swarm::cIVisualEffect * CreateEffect(unsigned int);
        EA::Swarm::cIVisualEffect * CreateEffect(unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * ConditionalEffect(bool8, unsigned int);
        EA::Swarm::cIVisualEffect * ConditionalEffect(bool8, unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * CreateAndStartEffect(unsigned int);
        EA::Swarm::cIVisualEffect * CreateAndStartEffect(unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * GetEffect(unsigned int);
        void SetEffectColor(unsigned int, const cSPColorRGB *);
        bool8 DestroyEffect(unsigned int, EA::Swarm::cIVisualEffect::tTransitionType);
        EA::Swarm::cIVisualEffect * CreateAndStartOverheadEffect(unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * ConditionalOverheadEffect(bool8, unsigned int, unsigned int);
        void OneShotOverheadEffect(unsigned int);
        bool8 CreateBodyEffect(unsigned int, EA::Swarm::cIVisualEffect *, SP::cSpatialObject *, unsigned int);
        bool8 CreateBodyEffect(SP::cSPCreatureBase::eCreatureParts, EA::Swarm::cIVisualEffect *, SP::cSpatialObject *, unsigned int);
        EA::Swarm::cIVisualEffect * CreateBodyEffect(unsigned int, unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * CreateBodyEffect(SP::cSPCreatureBase::eCreatureParts, unsigned int, unsigned int);
        bool8 ChangeBodyEffectPartBidx(unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * ConditionalBodyEffect(bool8, unsigned int, unsigned int, unsigned int, bool8);
        EA::Swarm::cIVisualEffect * ConditionalBodyEffect(bool8, SP::cSPCreatureBase::eCreatureParts, unsigned int, unsigned int, bool8);
        EA::Swarm::cIVisualEffect * GetBodyEffect(unsigned int);
        nSPCreatureAnim::creature_effect * GetCreatureBodyEffect(unsigned int);
        bool8 DestroyBodyEffect(unsigned int, bool8);
        float GetBaseSightAngle();
        float GetBaseSightRadius();
        float GetBasePerception();
        float GetBaseLoudness();
        bool8 CanSee(const cSPVector3 *, float, float);
        bool8 CanHear(const SP::cSPCreatureBase *, float, float);
        virtual bool8 CanSeeCreature(const SP::cSPCreatureBase *, float, float);
        bool8 WillFight(const SP::cSPCreatureBase *);
        bool8 ShouldFight(const SP::cSPCreatureBase *);
        bool8 ShouldFlee(const SP::cSPCreatureBase *);
        bool8 ShouldBeCurious(const SP::cSPCreatureBase *);
        bool8 IsFriendlyTowards(SP::cSPCreatureBase *);
        int GetStrengthRating();
        int GetStrengthDelta(const SP::cSPCreatureBase *);
        virtual void Shutdown();
        virtual void Hibernate();
        virtual void RemoveSelf(bool8) = 0;
        virtual void ResetCreature(bool8);
        bool8 IsAvatar();
        bool8 IsPosse();
        bool8 IsLover();
        virtual bool8 IsAvatarSpecies();
        bool8 IsAdult();
        void SetAge(SP::CreatureEffects::eCreatureAge);
        SP::CreatureEffects::eCreatureAge GetAge();
        bool8 IsCarnivore();
        bool8 IsHerbivore();
        bool8 IsEpic();
        bool8 IsMiniBoss();
        virtual bool8 IsBefriended();
        bool8 IsSprinting();
        void SetSprinting(bool8);
        bool8 IsStealthed();
        void SetStealthed(bool8, bool8);
        bool8 IsDiseased();
        void SetDiseased(bool8);
        bool8 IsGravelyWounded();
        void SetArchetype(const SP::cSpeciesArchetype *);
        const SP::cSpeciesArchetype * GetArchetype();
        unsigned int GetArchetypeGUID();
        int GetBrainLevel();
        void SetBrainLevel(int);
        void SetIsVisible(bool8);
        bool8 GetIsVisible();
        SP::eSimulationLOD GetSimulationLOD();
        void SetSimulationLOD(SP::eSimulationLOD);
        void SetIsCasted(bool8);
        bool8 IsCasted();
        const cSPVector3 * GetAnimatedPosition();
        float GetMaxFoodValue();
        float GetFoodValue();
        void SetFoodValue(float);
        virtual const cSPColorRGB * GetColor();
        virtual void SetIdentityColor(const cSPColorRGB *);
        void SetUseIdentityColor(bool8);
        cSPColorRGB mDebugColor;  // 0x540
        bool8 mUsingDebugColor;  // 0x54c
        const SP::cSpeciesProfile * mProfile;  // 0x550
        unsigned int mProfileSeq;  // 0x554
        EA::ResourceMan::Key mSpeciesKey;  // 0x558
        SP::CreatureEffects::eCreatureAge mAge;  // 0x564
        eastl::basic_string_wchar_t_eastl__allocator_ mCreatureName;  // 0x568
        SP::cModifiers * mpModifiers;  // 0x578
        SP::cBehaviorTreeData * mpBehaviorTreeData;  // 0x57c
        EA::AutoRefCount_SP__cSPCreatureBase_ mpWhoIsInteractingWithMe;  // 0x580
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimCreature;  // 0x584
        unsigned int mGeneralFlags;  // 0x588
        bool8 mbFaceTarget;  // 0x58c
        bool8 mbTeleport;  // 0x58d
        bool8 mbDead;  // 0x58e
        bool8 mbUnderWater;  // 0x58f
        bool8 mbHasBeenEaten;  // 0x590
        bool8 mbUpdateInteractionEffect;  // 0x591
        bool8 mbUpdateMotiveEffect;  // 0x592
        bool8 mbIsDiseased;  // 0x593
        bool8 mbDeferredRemove;  // 0x594
        bool8 mbShouldUseMovementStyle;  // 0x595
        bool8 mbColorIsIdentity;  // 0x596
        bool8 mbDisableAnimTargetUpdate;  // 0x597
        bool8 mbCasted;  // 0x598
        bool8 mUpdateTrailSFX;  // 0x599
        bool8 mTrailSFXPlaying;  // 0x59a
        unsigned int mOogieSoundID;  // 0x59c
        unsigned int mAnimTargetCounter;  // 0x5a0
        SP::eIntentionTowardsTarget mIntentionTowardsTarget;  // 0x5a4
        float mNoAttackTimer;  // 0x5a8
        float mStealthVisibility;  // 0x5ac
        float mCurrentLoudness;  // 0x5b0
        float mFoodValue;  // 0x5b4
        int mStrengthRating;  // 0x5b8
        unsigned int mHungerDelayTime_ms;  // 0x5bc
        SP::cGonzagoTimer mHungerDelayTimer;  // 0x5c0
        SP::cGonzagoTimer mMadTimer;  // 0x5e0
        bool8 mbSprinting;  // 0x600
        bool8 mbStealthed;  // 0x601
        unsigned int mSprintTime;  // 0x604
        unsigned int mStealthTime;  // 0x608
        float mHungerDelta;  // 0x60c
        float mHunger;  // 0x610
        eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ mCachedPath;  // 0x614
        cSPVector3 mPositionAtLastPathQuery;  // 0x624
        cSPVector3 mFlockCenter;  // 0x630
        uint64 mInUseAbilityBits;  // 0x640
        uint64 mRechargingAbilityBits;  // 0x648
        unsigned int mInUseRangedAttackBits;  // 0x650
        spstl::sp_fixed_vector<SP::cSPCreatureBase_tAbilityState,8> mAbilityStates;  // 0x658
        EA::AutoRefCount_SP__cCreatureAbility_ mAbility;  // 0x6f0
        SP::CreatureEffects::eMotiveState mLastMotiveState;  // 0x6f4
        SP::CreatureEffects::eInteractionEffectState mLastInteractionEffect;  // 0x6f8
        eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Swarm__cIVisualEffect__4_5_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mEffectMap;  // 0x6fc
        eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Swarm__cIVisualEffect__4_5_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mOverheadEffectMap;  // 0x79c
        eastl::multimap_unsigned_int_SP__cSPCreatureBase__tBodySoundData_eastl__less_unsigned_int__eastl__allocator_ mCreatureSoundsMultiMap;  // 0x83c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mCreatureSoundIDs;  // 0x858
        bool8 mbIsResting;  // 0x868
        unsigned int mForcedIdleAnimState;  // 0x86c
    protected:
        void UpdateRangedAttacks(float);
        void ClearRangedAttacks();
        void UpdateAnimation();
        EA::AutoRefCount_SP__cCombatant_ mTargetObject;  // 0x870
        unsigned int mArchetype;  // 0x874
        const SP::cSpeciesArchetype * mpCurrentArchetype;  // 0x878
        nSPCreatureAnim::anim_handle_t * mMostRecentAnimHandle;  // 0x87c
        unsigned int mDelayedAnimationState;  // 0x880
        SP::cGonzagoTimer mDelayedAnimationTimer;  // 0x888
        int mDelayTime;  // 0x8a8
        unsigned int mCurrentAttackIdx;  // 0x8ac
        unsigned int mCurrentAttackAnimId;  // 0x8b0
        float mRushDistanceSq;  // 0x8b4
        SP::eSimulationLOD mSimulationLOD;  // 0x8b8
        SP::cSPCreatureBase_cRangedAttack mRangedAttacks[4];  // 0x8bc  (was [208] in PDB dump: dim was bytes, sizeof(cSPCreatureBase_cRangedAttack)=52)
    private:
        void DestroyAllBodyEffects();
        void DetachBodyEffect(nSPCreatureAnim::creature_effect *, bool8);
        void TransferBodyEffects(SP::cAnimatingCreature *);
        bool8 mbVisible;  // 0x98c
        int mBrainPoints;  // 0x990
        unsigned int mNextCreatureSoundGroupId;  // 0x994
        unsigned int mActiveIdle;  // 0x998
        int mSpeedState;  // 0x99c
        int mCachedSpeedState;  // 0x9a0
        int mSpeedStateBuff;  // 0x9a4
        eastl::bitset_7_ mSpeedModifierFlags;  // 0x9a8
        float mSpeeds[4];  // 0x9ac  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        static int mSpeedStateGearModifiers[16];  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPCreatureBase) == 0x9c0, "SP::cSPCreatureBase size mismatch vs pre-release PDB");
}
