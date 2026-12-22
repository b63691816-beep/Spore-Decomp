#pragma once
#include "cSPVector2.h"
namespace SP { class cPropertyList; }
namespace SP { class cSPCreatureBase; }
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2188b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureModeTuning
    {
    public:
        enum eTargetMethod {
            kOneClick = 0,
            kTargetSelectThenAct = 1,
        };
        enum ePrivateVariables {
            eCreatureAbilityRangeMultiplier = 0,
            eCreaturePerceptionRadiusMultiplier = 1,
            eCreatureSightRadiusMultiplier = 2,
            eCreatureWaryDistance = 3,
            eCreatureGuardNestDistance = 4,
            eCreatureAttackDistance = 5,
            eCreatureChaseDistance = 6,
            eCreatureStealthDetectionDistance = 7,
            eCreatureAlertHearingMultiplier = 8,
            eCreatureAlertSightMultiplier = 9,
            eCreatureAlertHearingMultiplier_LookAt = 10,
            eCreatureAlertSightMultiplier_LookAt = 11,
            eCreatureLoudnessNormalMult = 12,
            eCreatureLoudnessSprintMult = 13,
            eCreatureMaxPerceptionRadius = 14,
            eCreatureFoodSearchTravelDistance = 15,
        };
        static float kCreatureScaleMultiplier;  // static const/member (value not captured)
        static bool8 kEnableCreatureEvolution;  // static const/member (value not captured)
        static uint64 kNewbieGameTime;  // static const/member (value not captured)
        static float kCreatureNoAttackTimer;  // static const/member (value not captured)
        static float kPosseDistanceThreshold;  // static const/member (value not captured)
        static float kPosseMaxDistanceThreshold;  // static const/member (value not captured)
        static float kPossePokeImpulseStrength;  // static const/member (value not captured)
        static float kCreaturePercentHealthForHealTutorial;  // static const/member (value not captured)
        static unsigned int kCreatureEvoPointEffectDelay;  // static const/member (value not captured)
        static unsigned int kCreatureBattleroarDelay;  // static const/member (value not captured)
        static float kCreatureEvoMultForBabies;  // static const/member (value not captured)
        static float kCreatureEvoMultForAlphas;  // static const/member (value not captured)
        static float kCreatureEvoPointsPerCarcass;  // static const/member (value not captured)
        static float kCreatureEvoPointsPerFruit;  // static const/member (value not captured)
        static float kCreatureEvoPointsPerEgg;  // static const/member (value not captured)
        static float kCreatureEvoPointsToLevel_1;  // static const/member (value not captured)
        static float kCreatureEvoPointsToLevel_2;  // static const/member (value not captured)
        static float kCreatureEvoPointsToLevel_3;  // static const/member (value not captured)
        static float kCreatureEvoPointsToLevel_4;  // static const/member (value not captured)
        static float kCreatureEvoPoints_S;  // static const/member (value not captured)
        static float kCreatureEvoPoints_M;  // static const/member (value not captured)
        static float kCreatureEvoPoints_L;  // static const/member (value not captured)
        static float kCreatureEvoPoints_XL;  // static const/member (value not captured)
        static int kCreatureNestRespawnTime;  // static const/member (value not captured)
        static int kCreatureNestRespawnTime_PlayerSpecies;  // static const/member (value not captured)
        static float kCreatureHealthPointsPerCarcass;  // static const/member (value not captured)
        static float kCreatureHealthPointsPerFruit;  // static const/member (value not captured)
        static float kCreatureBaseAcceleration;  // static const/member (value not captured)
        static float kCreatureAccelerationSpeedMultiplier;  // static const/member (value not captured)
        static float kCreatureBaseDeceleration;  // static const/member (value not captured)
        static float kCreatureDecelerationSpeedMultiplier;  // static const/member (value not captured)
        static float kCreatureDistanceToActivateVerb;  // static const/member (value not captured)
        static float kCreatureAvatarDamageMultiplier;  // static const/member (value not captured)
        static float kCreatureAvatarDeathEffectScaleMultiplier;  // static const/member (value not captured)
        static float kCreatureAvatarHitPointsMultiplier;  // static const/member (value not captured)
        static float kUntargetDistance;  // static const/member (value not captured)
        static float kCreatureStartTimeOfDay;  // static const/member (value not captured)
        static float kNPCHitPointsTurnAndFight;  // static const/member (value not captured)
        static float kNPCAttackMissesPercentage;  // static const/member (value not captured)
        static float kCreatureDamagePercentageMin;  // static const/member (value not captured)
        static float kCreatureDamagePercentageMax;  // static const/member (value not captured)
        static float kCreatureDamageStealthMultiplier;  // static const/member (value not captured)
        static float kCreatureDamageAgainstHelplessMultiplier;  // static const/member (value not captured)
        static float kCreatureDamageWeaponMultiplier;  // static const/member (value not captured)
        static bool8 kCreatureAutoAttack;  // static const/member (value not captured)
        static float kCreatureAutoAttackTimeBuffer;  // static const/member (value not captured)
        static int kNPCAutoAttacksPerSpecial;  // static const/member (value not captured)
        static float kCreatureHelpAllyInRadius;  // static const/member (value not captured)
        static int kNPCReactionTime;  // static const/member (value not captured)
        static int kNPCReactionTimeVariance;  // static const/member (value not captured)
        static float kMinForceForCharge;  // static const/member (value not captured)
        static float kMassMultiplierForCharge;  // static const/member (value not captured)
        static unsigned int kNumFightSlots;  // static const/member (value not captured)
        static float kAttackRechargeMultiplier;  // static const/member (value not captured)
        static float kCreatureAttackAbilityRangeHitBuffer;  // static const/member (value not captured)
        static bool8 kCreatureAllowBackUpForAttack;  // static const/member (value not captured)
        static float kCreatureAllowableBackupDist;  // static const/member (value not captured)
        static float kAvatarStunTimeMultiplier;  // static const/member (value not captured)
        static cSPVector2 kAvatarStunTimeRange;  // static const/member (value not captured)
        static float kAutoAttackMaxDistance;  // static const/member (value not captured)
        static unsigned int kNumExtraSocialsForAlphas;  // static const/member (value not captured)
        static float kPosseContributionMultiplier;  // static const/member (value not captured)
        static float kIncorrectAbilityMultiplier;  // static const/member (value not captured)
        static float kPercentAvatarSpeciesInFriendsHerd;  // static const/member (value not captured)
        static float kCreatureSocialResponseTimeout;  // static const/member (value not captured)
        static float kOpeningMomentCameraAngle;  // static const/member (value not captured)
        static int kMaxNumEggs;  // static const/member (value not captured)
        static float kPhysicsForReaction_MinVelocity;  // static const/member (value not captured)
        static float kPhysicsForReaction_MinImpulseImparted;  // static const/member (value not captured)
        static float kPhysicsForReaction_MinMassForDamage;  // static const/member (value not captured)
        static float kPhysicsForReaction_MinVelocityForDamage;  // static const/member (value not captured)
        static float kPhysicsForReaction_DamageMultiplier;  // static const/member (value not captured)
        static cSPVector3 kAlphaCreatureHSVColorMultipliers;  // static const/member (value not captured)
        static unsigned int kAlphaCreatureSkinPaintColorIndex;  // static const/member (value not captured)
        static float kAlphaCreatureHitpointMultiplier;  // static const/member (value not captured)
        static float kAlphaCreaturePercentageOfHerd;  // static const/member (value not captured)
        static float kBabyCreaturePercentageOfHerd;  // static const/member (value not captured)
        static float kGrasperItemMaxSizePercentOfCreature;  // static const/member (value not captured)
        static bool8 kThrowObjectsAtDeadCreatures;  // static const/member (value not captured)
        static float kPickupObjectMinDistFromTarget;  // static const/member (value not captured)
        static const unsigned int kMaxNumPosseMembers;  // static const/member (value not captured)
        static float kDeadCreatureFoodValueDecay;  // static const/member (value not captured)
        static float kPctUnlockItemFromRowBeingUsed;  // static const/member (value not captured)
        static float kPctUnlockItemFromUnlockedRow;  // static const/member (value not captured)
        static float kLvlUpPctUnlockItemFromRowBeingUsed;  // static const/member (value not captured)
        static float kLvlUpPctUnlockItemFromUnlockedRow;  // static const/member (value not captured)
        static float kCreatureAlphaUnlockChance;  // static const/member (value not captured)
        static float kCreatureNonAlphaUnlockChance;  // static const/member (value not captured)
        static float kCreatureEarnEvoEventAmount;  // static const/member (value not captured)
        static float kCreatureAvatarDamageTimerForEvoReward;  // static const/member (value not captured)
        static float kMigrationRadius;  // static const/member (value not captured)
        static float kHealingRadius;  // static const/member (value not captured)
        static bool8 kHideVerbTray;  // static const/member (value not captured)
        static int kNumItemsForUpgrade1;  // static const/member (value not captured)
        static int kNumItemsForUpgrade2;  // static const/member (value not captured)
        static int kNumItemsForUpgrade3;  // static const/member (value not captured)
        static float kMaxCreatureJumpHeight;  // static const/member (value not captured)
        static float kCreatureHoverHeightMultiplier;  // static const/member (value not captured)
        static float kCreatureGlideSpeed;  // static const/member (value not captured)
        static int kNumFlapsForGlideLevel1;  // static const/member (value not captured)
        static int kNumFlapsForGlideLevel2;  // static const/member (value not captured)
        static int kNumFlapsForGlideLevel3;  // static const/member (value not captured)
        static int kNumFlapsForGlideLevel4;  // static const/member (value not captured)
        static int kNumFlapsForGlideLevel5;  // static const/member (value not captured)
        static float kReactionTimeout;  // static const/member (value not captured)
        static float kMinDistanceForceReaction;  // static const/member (value not captured)
        static SP::cCreatureModeTuning::eTargetMethod kTargetMethod;  // static const/member (value not captured)
        static void LoadPrivateTuningVariables(SP::cPropertyList *);
        static float GetPrivateTuningVariable(SP::cCreatureModeTuning::ePrivateVariables, const SP::cSPCreatureBase *);
        static float kCreatureGuardNestDistance;  // static const/member (value not captured)
        static float kCreatureChaseDistance;  // static const/member (value not captured)
        static float kCreatureLoudnessNormalMult;  // static const/member (value not captured)
        static float kCreatureLoudnessSprintMult;  // static const/member (value not captured)
        static float kCreatureLoudnessInCombatMult;  // static const/member (value not captured)
        static float kCreatureFoodSearchTravelDistance;  // static const/member (value not captured)
        static float kPersonality_NestDecorativeRadius;  // static const/member (value not captured)
        static unsigned int kPersonality_NumAmmoReserve;  // static const/member (value not captured)
        static unsigned int kPersonality_MinDecorativeItems;  // static const/member (value not captured)
        static bool8 kCreatureShowLoungePositions;  // static const/member (value not captured)
        static eastl::vector_float_eastl__sp_vector_allocator_ kEvoPointsForMateCallVector;  // static const/member (value not captured)
        static float kCheckForMateTimer;  // static const/member (value not captured)
        static float kMateNestTetherRadius;  // static const/member (value not captured)
        static float kAvatarNestSafeZone;  // static const/member (value not captured)
        static unsigned int kTimeoutToCloseVerbTray;  // static const/member (value not captured)
        static unsigned int kGoalUIMaximizedTime;  // static const/member (value not captured)
        static float kGoalUIClipLeadInPixels;  // static const/member (value not captured)
        static float kGoalUIPixelsPerSecond;  // static const/member (value not captured)
    private:
        static float kCreatureWaryDistance;  // static const/member (value not captured)
        static float kCreatureAttackDistance;  // static const/member (value not captured)
        static float kCreatureAlertHearingMultiplier;  // static const/member (value not captured)
        static float kCreatureAlertSightMultiplier;  // static const/member (value not captured)
        static float kCreatureAlertHearingMultiplier_LookAt;  // static const/member (value not captured)
        static float kCreatureAlertSightMultiplier_LookAt;  // static const/member (value not captured)
        static float kCreatureStealthDetectionDistance;  // static const/member (value not captured)
        static float kCreatureMaxPerceptionRadius;  // static const/member (value not captured)
    };

    static_assert(sizeof(cCreatureModeTuning) == 0x1, "SP::cCreatureModeTuning size mismatch vs pre-release PDB");
}
