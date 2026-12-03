#pragma once
#include "cSPQuaternion.h"
#include "EA/ResourceMan/Key.h"
#include "SP/FluidIndex.h"
#include "SP/cAnimState.h"
#include "SP/cCellInteractionState.h"
#include "SP/eLevel.h"
#include "SP/eLookAtState.h"
#include "SP/eLookAtTarget.h"
#include "SP/eMosquitoState.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x18d8f, size=0x388
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum FluidIndex;
}
namespace SP {
    class cAnimState;
}
namespace SP {
    class cCellInteractionState;
}
namespace SP {
    class cResourceHandle;
}
namespace SP {
    class cSPSphereTree;
}
namespace SP {
    enum eLevel;
}
namespace SP {
    enum eLookAtState;
}
namespace SP {
    enum eLookAtTarget;
}
namespace SP {
    enum eMosquitoState;
}
class cSPMatrix3;
class cSPQuaternion;
class cSPTransform;
class cSPVector3;

namespace SP {
    class cSPCell
    {
    public:
        unsigned int id;  // 0x0
        bool8 mAtDestination;  // 0x4
        cSPVector3 mDestination;  // 0x8
        cSPQuaternion mDesiredOrientation;  // 0x14
        cSPMatrix3 mDeformationMatrix;  // 0x24
        cSPTransform mTransform;  // 0x48
        float mZOffset;  // 0x80
        cSPVector3 mPrevPosition;  // 0x84
        cSPVector3 mVelocity;  // 0x90
        float mFlagellaSpeedFactor;  // 0x9c
        float mAlpha;  // 0xa0
        float mDesiredAlpha;  // 0xa4
        float mScaleSpeed;  // 0xa8
        float mScaleSpeedMax;  // 0xac
        float mPreviousDesiredScale;  // 0xb0
        float mDesiredScale;  // 0xb4
        float mMass;  // 0xb8
        float mInvMass;  // 0xbc
        cSPVector3 mRigidOffset;  // 0xc0
        float mRigidScale;  // 0xcc
        int mNumBreaks;  // 0xd0
        EA::ResourceMan::Key mCreatureKey;  // 0xd4
        SP::cResourceHandle * mKey;  // 0xe0
        unsigned int mSourceID;  // 0xe4
        bool8 mSourceIsPlayer;  // 0xe8
        bool8 mGodMode;  // 0xe9
        bool8 mDead;  // 0xea
        bool8 mDying;  // 0xeb
        bool8 mNoRepel;  // 0xec
        SP::eLookAtState mEyeLookatState;  // 0xf0
        SP::eLookAtTarget mEyeLookatTarget;  // 0xf4
        unsigned int mEyeLookatTargetIDParam;  // 0xf8
        int mEyeLookatTimer;  // 0xfc
        cSPVector3 mEyeLookatDesiredPos;  // 0x100
        cSPVector3 mEyeLookatPos;  // 0x10c
        float mEyeLookatStrength;  // 0x118
        float mEyeLookatDesiredStrength;  // 0x11c
        int mLastPoisonTime;  // 0x120
        float mLeakDuration;  // 0x124
        float mLeakTimer;  // 0x128
        unsigned int mLeakParent;  // 0x12c
        float mAILeakStartScale;  // 0x130
        float mAILeakEndScale;  // 0x134
        float mJetRecharge;  // 0x138
        float mCiliaRecharge;  // 0x13c
        float mElectricRecharge;  // 0x140
        float mElectricDischarge;  // 0x144
        float mShowElectricEffectRange;  // 0x148
        float mPoisonRecharge;  // 0x14c
        unsigned int mProbAttachment;  // 0x150
        SP::cCellInteractionState mInteractionState;  // 0x154
        SP::cAnimState mAnimState;  // 0x198
        float mLastMovementFactor;  // 0x1a8
        cSPVector3 mAIForce;  // 0x1ac
        cSPVector3 mAITorque;  // 0x1b8
        cSPVector3 mAngularVelocity;  // 0x1c4
        float mEvalTimer;  // 0x1d0
        unsigned int mBehaviorInteraction;  // 0x1d4
        unsigned int mAIOrbitTarget;  // 0x1d8
        float mAIHuffAndPuffRecharging;  // 0x1dc
        SP::eMosquitoState mAIMosquitoState;  // 0x1e0
        unsigned int mAIChompSource;  // 0x1e4
        float mAIChompRecharging;  // 0x1e8
        float mAIHatchDuration;  // 0x1ec
        float mAISleepTime;  // 0x1f0
        float mAIAwakeTime;  // 0x1f4
        cSPVector3 mAIHome;  // 0x1f8
        unsigned int mAITarget;  // 0x204
        unsigned int mAIPredator;  // 0x208
        unsigned int mAIPrey;  // 0x20c
        unsigned int mAIFood;  // 0x210
        float mAIQueryTimer;  // 0x214
        float mFleeingTimer;  // 0x218
        unsigned int mFleeTarget;  // 0x21c
        float mRestTimer;  // 0x220
        float mDigestionTimer;  // 0x224
        unsigned int mPursueTarget;  // 0x228
        float mPursueTimer;  // 0x22c
        float mPursueRecalcTimer;  // 0x230
        float mGeneralRecalc;  // 0x234
        float mAIWanderTimer;  // 0x238
        int mEatCounter;  // 0x23c
        int mHP;  // 0x240
        unsigned int mGfxID;  // 0x244
        int mTessilation;  // 0x248
        int mNumNodes;  // 0x24c
        SP::FluidIndex mNodeIndicies[64];  // 0x250  (was [256] in PDB dump: dim was bytes, sizeof(FluidIndex)=4)
        bool8 mNeverOutOfRange;  // 0x350
        SP::eLevel mSourceLevel;  // 0x354
        SP::cSPSphereTree * mpSphereTree;  // 0x358
        int mSphereTreeHandle;  // 0x35c
        int mSAPHandle;  // 0x360
        float mTimeInStartMoveAnimation;  // 0x364
        unsigned int mParentAttachmentCell;  // 0x368
        unsigned int mParentAttachment;  // 0x36c
        float poisonSphereSimulationCounter;  // 0x370
        float nearbyDeathTimer;  // 0x374
        float nearbyDamageTimer;  // 0x378
        cSPVector3 nearbyPosition;  // 0x37c
        cSPCell(const SP::cSPCell *);
        cSPCell();
    };

    static_assert(sizeof(cSPCell) == 0x388, "SP::cSPCell size mismatch vs pre-release PDB");
}
