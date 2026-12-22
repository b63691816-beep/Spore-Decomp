#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceInventoryItem; }
namespace SP { class cSPToolStrategy; }
#include "SP/cSPSpaceInventoryItem.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cDefaultAoEArea_.h"
#include "EA/AutoRefCount_SP__cDefaultBeamProjectile_.h"
#include "EA/AutoRefCount_SP__cInteraction_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xc474, size=0x268
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cSPSpaceToolData : public SP::cSPSpaceInventoryItem
    {
    public:
        enum eWeaponSubtype {
            kWeaponProjectile = 624914268,
            kWeaponBeam = 1190179400,
        };
        enum eToolType {
            kWeaponType = -401550075,
            kTerraformType = 691945277,
            kSpecialType = -1229993030,
            kSculptingType = -1719737792,
            kCargoSlotsType = -1462772774,
            kOtherType = -1918500935,
        };
        enum eProjectileType {
            kProjectileArtillery = -1970573515,
            kProjectilePulse = 1316273048,
            kProjectileCulture = -1796992275,
            kProjectileBribe = 487755221,
            kProjectileHealing = -881619951,
            kProjectileBlackCloud = -48309951,
            kProjectileAdvertising = 1413451305,
        };
        enum eProjectileMotion {
            kMotionConstantSpeed = -2100401774,
            kMotionBallistic = 1788071246,
            kMotionAccelerating = 195393107,
            kMotionICBM = 1672118702,
            kMotionCruise = 856143216,
            kMotionStrikeDown = -1491655817,
        };
        enum eMinimapSlotsToggleEffect {
            kShowMinimap = 1048449605,
            kShowSlots = -406196768,
            kNoEffect = 748895195,
        };
        enum __unnamed {
            kMaxAppData = 5,
        };
        cSPSpaceToolData(const SP::cSPSpaceToolData *);
        cSPSpaceToolData();
        virtual ~cSPSpaceToolData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerListSpaceToolData_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 IsInContext();
        bool8 IsInUse();
        bool8 IsContinuousFire();
        bool8 ReadyToFire();
        SP::cSPSpaceToolData::eToolType GetToolType();
        SP::cSPSpaceToolData::eWeaponSubtype GetWeaponSubtype();
        SP::cSPSpaceToolData::eProjectileType GetProjectileType();
        SP::cSPSpaceToolData::eProjectileMotion GetProjectileMotion();
        float GetProjectileEccentricity();
        unsigned int GetContext();
        bool8 UsesAmmo();
        bool8 IsUseForbidden();
        int GetCurrentAmmoCount();
        void IncrementCurrentAmmoCount(int);
        void DecrementCurrentAmmoCount(int);
        int GetAmmoUsedPerShot();
        int GetMaxAmmoCount();
        int GetUseCost();
        float GetEnergyCost();
        void SetUseCost(int);
        float GetDamageArea();
        float GetMinDamage();
        float GetMaxDamage();
        float GetMaxScale();
        float GetDetectableRange();
        float GetWeaponPower();
        int GetRechargeRateMS();
        int GetAutoFireRateMS();
        float GetMinRange();
        float GetMaxRange();
        float GetDamageRadius();
        int GetChargeTimeMS();
        bool8 IsHoming();
        bool8 DestroysFloraAndFauna();
        bool8 PicksFlora();
        float GetToolRelationshipDelta();
        unsigned int GetMinTimeForRelationshipDeltaMS();
        bool8 PassesThroughAll();
        bool8 DamagesFriendlies();
        EA::ResourceMan::Key GetUpgradeID();
        float GetProjectileSpeed();
        float GetProjectileAcceleration();
        bool8 GetHitOrientsToTerrain();
        bool8 GetBeamPassesThroughToTerrain();
        SP::cSPToolStrategy * GetStrategy();
        unsigned int GetStrategyClassID();
        int GetCulturalRewardCount();
        int GetEconomicRewardCount();
        int GetMilitaryRewardCount();
        int GetMeaningOfLifeRewardCount();
        bool8 UsesLobAngle();
        float GetLobAngle();
        unsigned int GetHitPlayerEffectID();
        unsigned int GetBeamEffectID();
        unsigned int GetHitGroundEffectID();
        unsigned int GetHitWaterEffectID();
        unsigned int GetHitCombatantEffectID();
        unsigned int GetMuzzleEffectID();
        unsigned int GetToolProjectileEffectID();
        unsigned int GetToolTargetEffectID();
        float GetToolProjectileExplosionExpansionRate();
        unsigned int GetPlacedObjectModelID();
        EA::ResourceMan::Key * GetButtonImageKeyArray();
        unsigned int GetTerraformImageID();
        bool8 DoesActionPostEffect();
        int GetTerrainColorID();
        int GetWaterColorID();
        int GetAtmosphereColorID();
        unsigned int GetProjectileTimeOutMS();
        float GetProjectileTurnRate();
        float GetProjectileMaxAltitude();
        float GetProjectileMinAltitude();
        float GetProjectileDetonationDistance();
        bool8 IsOnlyAllowedOnPlayerColonies();
        bool8 IsOnlyAllowedOnNPCColonies();
        bool8 IsDeselectedAfterUse();
        bool8 IsUsedOnActivate();
        SP::cSPSpaceToolData::eMinimapSlotsToggleEffect GetMinimapSlotsToggleEffect();
        int mCurrentAmmoCount;  // 0x84
        bool8 mIsInUse;  // 0x88
        SP::cGonzagoTimer mRechargeTimer;  // 0x90
        SP::cGonzagoTimer mAutoFireTimer;  // 0xb0
        SP::cGonzagoTimer mChargeTimer;  // 0xd0
        SP::cGonzagoTimer mMissCheckTimer;  // 0xf0
        static const int kMaxChargeEffects;  // static const/member (value not captured)
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mChargeEffects[3];  // 0x110  (was [12] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__Swarm__cIVisualEffect_)=4)
        EA::AutoRefCount_SP__cSpatialObject_ mpToolOwner;  // 0x11c
        EA::AutoRefCount_SP__cSpatialObject_ mpToolTarget;  // 0x120
        EA::AutoRefCount_SP__cDefaultAoEArea_ mpArea;  // 0x124
        EA::AutoRefCount_SP__cDefaultBeamProjectile_ mpBeam;  // 0x128
        EA::AutoRefCount_SP__cInteraction_ mpBehavior;  // 0x12c
        EA::AutoRefCount_EA__COM__IUnknown32_ mpAppTarget;  // 0x130
        cSPVector3 mAimOffset;  // 0x134
        bool8 mInterruptedByDamage;  // 0x140
        virtual SP::cSPSpaceInventoryItem * Clone();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mGenericEffect;  // 0x144
        float mDamageMultiplier;  // 0x148
        float mRangeMultiplier;  // 0x14c
        float mProjectileScale;  // 0x150
        bool8 mbGroundToGround;  // 0x154
        cSPVector3 mDragOrigin;  // 0x158
        cSPVector3 mDragEnd;  // 0x164
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mDragEffect;  // 0x170
    private:
        virtual void UpdateTuning();
        unsigned int mStrategyClassID;  // 0x174
        unsigned int mToolType;  // 0x178
        unsigned int mWeaponSubtype;  // 0x17c
        unsigned int mProjectileType;  // 0x180
        unsigned int mProjectileMotion;  // 0x184
        unsigned int mContext;  // 0x188
        EA::ResourceMan::Key mUpgradeID;  // 0x18c
        int mAmmoUsedPerShot;  // 0x198
        int mMaxAmmoCount;  // 0x19c
        int mUseCost;  // 0x1a0
        float mEnergyCost;  // 0x1a4
        float mDamageArea;  // 0x1a8
        float mRange;  // 0x1ac
        float mMinDamage;  // 0x1b0
        float mMaxDamage;  // 0x1b4
        float mMaxScale;  // 0x1b8
        float mRechargeRate;  // 0x1bc
        float mAutoFireRate;  // 0x1c0
        float mMinRange;  // 0x1c4
        float mMaxRange;  // 0x1c8
        float mDamageRadius;  // 0x1cc
        float mChargeTime;  // 0x1d0
        float mProjectileSpeed;  // 0x1d4
        float mProjectileAcceleration;  // 0x1d8
        float mProjectileTurnRate;  // 0x1dc
        float mProjectileMaxAltitude;  // 0x1e0
        float mProjectileMinAltitude;  // 0x1e4
        float mProjectileDetonationDistance;  // 0x1e8
        float mProjectileTimeout;  // 0x1ec
        float mProjectileEccentricity;  // 0x1f0
        float mRelationshipDelta;  // 0x1f4
        bool8 mBeamOrientsToTerrain;  // 0x1f8
        bool8 mBeamPassesThroughToTerrain;  // 0x1f9
        bool8 mIsHoming;  // 0x1fa
        bool8 mDestroysFloraAndFauna;  // 0x1fb
        bool8 mPicksFlora;  // 0x1fc
        bool8 mUsesAmmo;  // 0x1fd
        bool8 mDisableOnHomeworld;  // 0x1fe
        bool8 mDisableOnSaveGames;  // 0x1ff
        bool8 mPassThroughAll;  // 0x200
        bool8 mDamageFriendlies;  // 0x201
        int mCulturalRewardCount;  // 0x204
        int mMilitaryRewardCount;  // 0x208
        int mEconomicRewardCount;  // 0x20c
        int mMeaningOfLifeRewardCount;  // 0x210
        bool8 mUsesLobAngle;  // 0x214
        float mLobAngle;  // 0x218
        unsigned int mHitPlayerEffectID;  // 0x21c
        unsigned int mBeamEffectID;  // 0x220
        unsigned int mHitGroundEffectID;  // 0x224
        unsigned int mHitWaterEffectID;  // 0x228
        unsigned int mHitCombatantEffectID;  // 0x22c
        unsigned int mMuzzleEffectID;  // 0x230
        unsigned int mToolProjectileEffectID;  // 0x234
        unsigned int mToolTargetEffectID;  // 0x238
        float mToolProjectileExplosionExpansionRate;  // 0x23c
        unsigned int mPlacedModelID;  // 0x240
        EA::ResourceMan::Key * mpButtonImageKeys;  // 0x244
        bool8 mDoesActionPostEffect;  // 0x248
        unsigned int mMinimapSlotsToggleEffect;  // 0x24c
        unsigned int mTerraformImageID;  // 0x250
        int mTerrainColorID;  // 0x254
        int mWaterColorID;  // 0x258
        int mAtmosphereColorID;  // 0x25c
        bool8 mIsOnlyAllowedOnPlayerColonies;  // 0x260
        bool8 mIsOnlyAllowedOnNPCColonies;  // 0x261
        bool8 mIsUsedOnActivate;  // 0x262
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceToolData) == 0x268, "SP::cSPSpaceToolData size mismatch vs pre-release PDB");
}
