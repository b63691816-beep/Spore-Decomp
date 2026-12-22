#pragma once
// RETAIL layout (SporeApp.exe). Offsets after 0x1d0 are not recovered; sizeof is not asserted.
#define OPENSPORE_RETAIL_LAYOUT 1
#include <stddef.h>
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
// Derived from the App1.pdb header.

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
        int mCurrentAmmoCount;  // 0x7c, serializer table
        bool8 mIsInUse;  // 0x80, serializer table
        unsigned char mUnknown_081[0x7];  // 0x81
        SP::cGonzagoTimer mRechargeTimer;  // 0x88, serializer table
        SP::cGonzagoTimer mAutoFireTimer;  // 0xa8, serializer table
        SP::cGonzagoTimer mChargeTimer;  // 0xc8, serializer table
        SP::cGonzagoTimer mMissCheckTimer;  // 0xe8, serializer table
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mChargeEffects[3];  // 0x108, inferred
        EA::AutoRefCount_SP__cSpatialObject_ mpToolOwner;  // 0x114, serializer table
        EA::AutoRefCount_SP__cSpatialObject_ mpToolTarget;  // 0x118, serializer table
        unsigned int mTargetDamagePointId;  // 0x11c, serializer table
        EA::AutoRefCount_SP__cDefaultAoEArea_ mpArea;  // 0x120, serializer table
        EA::AutoRefCount_SP__cDefaultBeamProjectile_ mpBeam;  // 0x124, serializer table
        EA::AutoRefCount_SP__cInteraction_ mpBehavior;  // 0x128, inferred
        EA::AutoRefCount_EA__COM__IUnknown32_ mpAppTarget;  // 0x12c, serializer table
        cSPVector3 mAimOffset;  // 0x130, inferred
        bool8 mInterruptedByDamage;  // 0x13c, serializer table
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mGenericEffect;  // 0x140, inferred
        float mDamageMultiplier;  // 0x144, serializer table
        float mRangeMultiplier;  // 0x148, serializer table
        float mProjectileScale;  // 0x14c, serializer table
        bool8 mbGroundToGround;  // 0x150, inferred
        cSPVector3 mDragOrigin;  // 0x154, inferred
        cSPVector3 mDragEnd;  // 0x160, inferred
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mDragEffect;  // 0x16c, inferred
        unsigned char mUnknown_170[0x4];  // 0x170
        unsigned int mFlags;  // 0x174, bit field; bit 5 = uses ammo
        unsigned char mUnknown_178[0x28];  // 0x178
        int mUseCost;  // 0x1a0, NOT verified
        unsigned char mUnknown_1A4[0x10];  // 0x1a4
        float mMinDamage;  // 0x1b4, inferred
        float mMaxDamage;  // 0x1b8, inferred
        float mMaxScale;  // 0x1bc, inferred
        float mRechargeRate;  // 0x1c0, inferred
        float mAutoFireRate;  // 0x1c4, inferred
        float mMinRange;  // 0x1c8, inferred
        float mMaxRange;  // 0x1cc, inferred
        float mDamageRadius;  // 0x1d0, inferred
        static const int kMaxChargeEffects;  // static const/member (value not captured)
        virtual SP::cSPSpaceInventoryItem * Clone();
        virtual void UpdateTuning();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(offsetof(cSPSpaceToolData, mCurrentAmmoCount) == 0x7c, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mIsInUse) == 0x80, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mRechargeTimer) == 0x88, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mAutoFireTimer) == 0xa8, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mChargeTimer) == 0xc8, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mMissCheckTimer) == 0xe8, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mpToolOwner) == 0x114, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mpToolTarget) == 0x118, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mTargetDamagePointId) == 0x11c, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mpArea) == 0x120, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mpBeam) == 0x124, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mpAppTarget) == 0x12c, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mInterruptedByDamage) == 0x13c, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mDamageMultiplier) == 0x144, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mRangeMultiplier) == 0x148, "retail offset");
    static_assert(offsetof(cSPSpaceToolData, mProjectileScale) == 0x14c, "retail offset");
}
