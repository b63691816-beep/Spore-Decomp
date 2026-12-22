#pragma once
#include "cSPVector2.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1410a, size=0x414
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    class cSpeciesArchetype
    {
    public:
        enum __unnamed {
            kFoodChainLevel_Bottom = 0,
            kFoodChainLevel_Middle = 5,
            kFoodChainLevel_Top = 10,
            kFoodChainLevel_Untouchable = 100,
        };
        cSpeciesArchetype(const SP::cSpeciesArchetype *);
        cSpeciesArchetype();
        ~cSpeciesArchetype();
        unsigned int archetypeID;  // 0x0
        unsigned int archetypeQueryID;  // 0x4
        cSPVector3 costRange[2];  // 0x8  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 baseGear[2];  // 0x20  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 mass[2];  // 0x38  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 height[2];  // 0x50  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 health[2];  // 0x68  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 cuteness[2];  // 0x80  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 social[2];  // 0x98  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 totalSocial[2];  // 0xb0  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 numGraspers[2];  // 0xc8  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 carnivore[2];  // 0xe0  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 herbivore[2];  // 0xf8  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 attack[2];  // 0x110  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 totalAttack[2];  // 0x128  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 meanLooking[2];  // 0x140  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 numFeet[2];  // 0x158  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 maxPartLevel[2];  // 0x170  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 averagePartLevel[2];  // 0x188  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 biteCapRange[2];  // 0x1a0  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 strikeCapRange[2];  // 0x1b8  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 chargeCapRange[2];  // 0x1d0  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 spitCapRange[2];  // 0x1e8  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 singCapRange[2];  // 0x200  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 danceCapRange[2];  // 0x218  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 gestureCapRange[2];  // 0x230  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 postureCapRange[2];  // 0x248  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 glideCapRange[2];  // 0x260  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 stealthCapRange[2];  // 0x278  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 sprintCapRange[2];  // 0x290  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        unsigned int modelType;  // 0x2a8
        int type;  // 0x2ac
        float slopeMin;  // 0x2b0
        float slopeMax;  // 0x2b4
        float slopeArea;  // 0x2b8
        float altitudeMin;  // 0x2bc
        float altitudeMax;  // 0x2c0
        float waterDistanceMin;  // 0x2c4
        float waterDistanceMax;  // 0x2c8
        float numCreaturesMin;  // 0x2cc
        float numCreaturesMax;  // 0x2d0
        float creatureShortfallMin;  // 0x2d4
        float creatureShortfallMax;  // 0x2d8
        float numNestsMin;  // 0x2dc
        float numNestsMax;  // 0x2e0
        float exclusiveAreaRadiusGroupSmall;  // 0x2e4
        float exclusiveAreaRadiusGroupMedium;  // 0x2e8
        float exclusiveAreaRadiusGroupLarge;  // 0x2ec
        float respawnRate;  // 0x2f0
        cSPVector2 dnaPointsEvolutionThresholds;  // 0x2f4
        float evoPointsRewarded;  // 0x2fc
        float evoPointsRewardedSocial;  // 0x300
        int partUnlockLevelReward;  // 0x304
        int foodChainLevel;  // 0x308
        bool8 bUseOrigin;  // 0x30c
        bool8 bAvatarRelative;  // 0x30d
        float scaleMultiplier;  // 0x310
        float overrideHeight;  // 0x314
        float hitpointOverride;  // 0x318
        float damageMultiplier;  // 0x31c
        float socialPower;  // 0x320
        float baseSightRadius;  // 0x324
        float baseSightAngle;  // 0x328
        float basePerceptionRadius;  // 0x32c
        float abilityPerceptionMultiplier;  // 0x330
        float territoryRadius;  // 0x334
        float percentGuards;  // 0x338
        float percentBabies;  // 0x33c
        float foodValue;  // 0x340
        int numGuardLocations;  // 0x344
        int guardsPerLocation;  // 0x348
        cSPVector2 guardLocationRadiusRange;  // 0x34c
        cSPVector2 guardPositionDurationRange;  // 0x354
        float guardLocationAreaBuffer;  // 0x35c
        bool8 bIsEpic;  // 0x360
        bool8 bIsMiniBoss;  // 0x361
        unsigned int defaultPersonality;  // 0x364
        unsigned int initialAvatarRelationship;  // 0x368
        cSPVector2 groupSizeRange;  // 0x36c
        eastl::vector_float_eastl__sp_vector_allocator_ originDistances;  // 0x374
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ relatedArchetypes;  // 0x384
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ archetypeGenerations;  // 0x394
        eastl::basic_string_wchar_t_eastl__allocator_ debugName;  // 0x3a4
        int eggIndex;  // 0x3b4
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ schedulerTemplates;  // 0x3b8
        int fightGroupSize;  // 0x3c8
        int standardAttacksPerSpecial;  // 0x3cc
        int numInGroupToStartWithSpecial;  // 0x3d0
        int numToKillForFearfulRelationship;  // 0x3d4
        int numToKillForExtinction;  // 0x3d8
        int numToImpressForCurious;  // 0x3dc
        int numToImpressForFriendly;  // 0x3e0
        int numToImpressForBestFriends;  // 0x3e4
        int relationshipCuriousReward;  // 0x3e8
        int relationshipFriendlyReward;  // 0x3ec
        int relationshipBestFriendsReward;  // 0x3f0
        int relationshipFearedReward;  // 0x3f4
        int extinctionReward;  // 0x3f8
        unsigned int numSocialProposals;  // 0x3fc
        float socialTimeBeforeDrain;  // 0x400
        float socialDrainRate;  // 0x404
        float attacked_SpeciesHelpRadius;  // 0x408
        int attacked_MaxSpeciesToAlert;  // 0x40c
        EA::AutoRefCount_SP__cPropertyList_ mpPropertyList;  // 0x410
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpeciesArchetype) == 0x414, "SP::cSpeciesArchetype size mismatch vs pre-release PDB");
}
