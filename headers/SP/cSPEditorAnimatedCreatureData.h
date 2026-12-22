#pragma once
#include "EA/ResourceMan/Key.h"
namespace SP { class cAnimatingCreature; }
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3aaa8, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cIModelWorld;
}
class cSPVector3;

namespace SP {
    class cSPEditorAnimatedCreatureData : public EA::RefCountTemplate_int_
    {
    public:
        cSPEditorAnimatedCreatureData(const SP::cSPEditorAnimatedCreatureData *);
        cSPEditorAnimatedCreatureData();
        virtual ~cSPEditorAnimatedCreatureData();
        void Init(SP::cAnimatingCreature *, SP::cIModelWorld *);
        void Shutdown();
        void Update(unsigned int);
        void GetTargetPosition(cSPVector3 *);
        void GetActualPosition(cSPVector3 *);
        void GetActualAngle(float *);
        void GetTargetAngle(float *);
        void SetTargetPosition(cSPVector3, bool8, bool8);
        void SetTargetAngle(float, bool8);
        void SetLookAtPosition(cSPVector3, bool8);
        void ToggleLookAt(bool8);
        void ResetLookAtPosition();
        void SetSpeeds(float, float);
        void GetSpeed(float *, float *);
        void SetLastAnimationPlayed(unsigned int);
        void SetPreserveHeight(bool8);
        bool8 CompareAnimationToLastPlayed(unsigned int);
        void SetAnimationInterruptible(bool8);
        bool8 IsAnimationInterruptible();
        void SetHeightOffset(float);
        float GetHeightOffset();
        void SetTargetHeightOffset(float);
        void SetHeightDropWaitTime(float);
        void SetHeightDropSpeed(float);
        void SetIsTurning(bool8);
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimatingCreature;  // 0x8
    private:
        SP::cIModelWorld * mModelWorld;  // 0xc
        EA::ResourceMan::Key mKeyToUnregister;  // 0x10
        unsigned int mLastAnimationPlayed;  // 0x1c
        cSPVector3 mRawTargetPosition;  // 0x20
        cSPVector3 mTargetPosition;  // 0x2c
        cSPVector3 mActualPosition;  // 0x38
        float mTargetAngle;  // 0x44
        float mActualAngle;  // 0x48
        float mMovementSpeed;  // 0x4c
        float mRotationSpeed;  // 0x50
        bool8 mPreserveHeight;  // 0x54
        bool8 mLookAtTarget;  // 0x55
        cSPVector3 mTargetLookAtPosition;  // 0x58
        cSPVector3 mActualLookAtPosition;  // 0x64
        bool8 mAnimInterruptible;  // 0x70
        float mHeightOffset;  // 0x74
        float mHeightOffsetTarget;  // 0x78
        float mHeightDropWaitTime;  // 0x7c
        float mHeightDropSpeed;  // 0x80
        bool8 mIsTurning;  // 0x84
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorAnimatedCreatureData) == 0x88, "SP::cSPEditorAnimatedCreatureData size mismatch vs pre-release PDB");
}
