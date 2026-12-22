#pragma once
#include "SP/eWarpMode.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x1157f, size=0x14c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cUFOKinestheticsTuning : public EA::Messaging::IHandler
    {
    public:
        cUFOKinestheticsTuning(const SP::cUFOKinestheticsTuning *);
        cUFOKinestheticsTuning();
        virtual ~cUFOKinestheticsTuning();
        void Init();
        void Shutdown();
        void ReadProps();
        virtual bool8 HandleMessage(unsigned int, void *);
        float GetMinHeight();
        float GetMaxHeight();
        float GetUFODamageToDestScale();
        float GetUFODamageToVelocityScale();
        float GetUFOHitSphereRadius();
        float GetHitSphereActiveDistance();
        float GetUFOMinExtent();
        float GetUFOBomberScale();
        float GetUFOFighterScale();
        float GetUFOUberTurretScale();
        float GetUFOAllyScale();
        float GetUFOPlumpDistance();
        float GetUFOPlumpScale();
        float GetUFOPlumpTransitionScale();
        float GetUFONPCPlumpScale();
        float GetBaseUFOBasePlanetScale();
        float GetVelocityFactor();
        float GetNPCVelocityFactor();
        float GetFighterVelocityFactor();
        float GetUberTurretVelocityFactor();
        float GetAllyVelocityFactor();
        float GetBomberVelocityFactor();
        float GetVelocityFactorZoomedOut();
        float GetMouseMovementSpeedZoomedOut();
        float GetMouseMovementSpeedZoomedIn();
        float GetMouseRotationSpeedZoomedOut();
        float GetMouseRotationSpeedZoomedIn();
        float GetLeavePlanetTimePad();
        float GetHitTerrainDamage();
        float GetMaxRotation();
        float GetKeyboardMovementSpeedZoomedOut();
        float GetKeyboardMovementSpeedZoomedIn();
        float GetKeyboardMovementAccelerationZoomedOut();
        float GetKeyboardMovementAccelerationZoomedIn();
        float GetTargetFallOffRadius();
        float GetBrakeFactor();
        float GetBrakeOvershootFactor();
        float GetAccelerationFactor();
        float GetNPCAccelerationFactor();
        float GetVerticalAccelerationDown();
        float GetVerticalAccelerationUp();
        float GetCollisionElasticity();
        float GetCollisionRestitution();
        float GetRotationPercentage();
        float GetNoseTiltFactor();
        float GetNoseTiltRate();
        float GetMaxNoseTilt();
        float GetVerticalTiltFactor();
        float GetMaxVerticalTilt();
        float GetBankTiltFactor();
        float GetBankTiltRate();
        float GetMaxBankTilt();
        float GetEscapeSequenceSpinRate();
        float GetEscapeSequenceVelocity();
        bool8 IsTrailEffectAlwaysOn();
        float GetTrailEffectMaxSpeedPlanet();
        float GetTrailEffectMaxSpeedSolar();
        float GetTrailEffectMaxSpeedGalaxy();
        float GetTrailEffectMinSize();
        float GetMaxAltitudeDestinationDelta();
        float GetSolarSpeed();
        float GetSolarAcceleration();
        float GetGalaxySpeed();
        float GetGalaxyAcceleration();
        float GetGalaxyWarpMultiplier(SP::eWarpMode);
        float GetGalaxyWarpTime(SP::eWarpMode, float);
        float GetSolarMinPlump();
        float GetSolarMaxPlump();
        float GetGalaxyMinPlump();
        float GetGalaxyMaxPlump();
        float GetGalaxyMinPlumpDistance();
        float GetGalaxyMaxPlumpDistance();
        float GetBaseUFODamagePush();
        float GetMaxUFODamagePush();
        float GetUFODamageVelocityDecayRate();
    private:
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x4
        float mHitTerrainDamage;  // 0x8
        float mMinAltitude;  // 0xc
        float mMaxAltitude;  // 0x10
        float mDamageToDestScale;  // 0x14
        float mDamageToVelocityScale;  // 0x18
        float mHitSphereRadius;  // 0x1c
        float mHitSphereActiveDistance;  // 0x20
        float mMinExtent;  // 0x24
        float mBomberScale;  // 0x28
        float mFighterScale;  // 0x2c
        float mUberTurretScale;  // 0x30
        float mAllyScale;  // 0x34
        float mPlumpDistance;  // 0x38
        float mPlumpScale;  // 0x3c
        float mPlumpTransitionScale;  // 0x40
        float mNPCPlumpScale;  // 0x44
        float mBasePlanetScale;  // 0x48
        float mVelocityFactor;  // 0x4c
        float mVelocityFactorNPC;  // 0x50
        float mFighterVelocityFactor;  // 0x54
        float mUberTurretVelocityFactor;  // 0x58
        float mAllyVelocityFactor;  // 0x5c
        float mKeyboardMovementSpeedZoomedOut;  // 0x60
        float mKeyboardMovementSpeedZoomedIn;  // 0x64
        float mKeyboardAccelerationZoomedOut;  // 0x68
        float mKeyboardAccelerationZoomedIn;  // 0x6c
        float mBomberVelocityFactor;  // 0x70
        float mVelocityFactorZoomedOut;  // 0x74
        float mMouseMovementSpeedZoomedOut;  // 0x78
        float mMouseMovementSpeedZoomedIn;  // 0x7c
        float mMouseRotationSpeedZoomedOut;  // 0x80
        float mMouseRotationSpeedZoomedIn;  // 0x84
        float mLeavePlanetTimePad;  // 0x88
        float mMaxRotation;  // 0x8c
        float mTargetFallOffRadius;  // 0x90
        float mBrakeFactor;  // 0x94
        float mBrakeOvershootFactor;  // 0x98
        float mAccelerationFactor;  // 0x9c
        float mAccelerationFactorNPC;  // 0xa0
        float mVerticalAcclerationDown;  // 0xa4
        float mVerticalAcclerationUp;  // 0xa8
        float mCollisionElasticity;  // 0xac
        float mCollisionRestitution;  // 0xb0
        float mRotationPercentageRate;  // 0xb4
        float mNoseTiltFactor;  // 0xb8
        float mNoseTiltRate;  // 0xbc
        float mMaxNoseTilt;  // 0xc0
        float mVerticalTiltFactor;  // 0xc4
        float mMaxVerticalTilt;  // 0xc8
        float mBankTiltFactor;  // 0xcc
        float mBankTiltRate;  // 0xd0
        float mMaxBankTilt;  // 0xd4
        float mEscapeSequenceSpinRate;  // 0xd8
        float mEscapeSequenceVelocity;  // 0xdc
        bool8 mTrailEffectAlwaysOn;  // 0xe0
        float mEffectMaxSpeedPlanet;  // 0xe4
        float mEffectMaxSpeedSolar;  // 0xe8
        float mEffectMaxSpeedGalaxy;  // 0xec
        float mTrailEffectMinSize;  // 0xf0
        float mMaxAltitudeDestinationDelta;  // 0xf4
        float mSolarSpeed;  // 0xf8
        float mSolarAcceleration;  // 0xfc
        float mGalaxySpeed;  // 0x100
        float mGalaxyAcceleration;  // 0x104
        float mSolarMinPlump;  // 0x108
        float mSolarMaxPlump;  // 0x10c
        float mGalaxyMinPlump;  // 0x110
        float mGalaxyMaxPlump;  // 0x114
        float mGalaxyMinPlumpDistance;  // 0x118
        float mGalaxyMaxPlumpDistance;  // 0x11c
        float mBaseUFODamagePush;  // 0x120
        float mMaxUFODamagePush;  // 0x124
        float mUFODamageVelocityDecayRate;  // 0x128
        float mAltMaxAltitude;  // 0x12c
        float mAltPlumpDistance;  // 0x130
        float mAltVelocityFactorZoomedOut;  // 0x134
        EA::Messaging::AutoHandler mAutoHandler;  // 0x138
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUFOKinestheticsTuning) == 0x14c, "SP::cUFOKinestheticsTuning size mismatch vs pre-release PDB");
}
