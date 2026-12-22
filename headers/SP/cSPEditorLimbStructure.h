#pragma once
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x375a4, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorLimbJoint;
}
namespace SP {
    class cSPEditorSkinManager;
}

namespace SP {
    class cSPEditorLimbStructure
    {
    public:
        cSPEditorLimbStructure(const SP::cSPEditorLimbStructure *);
        cSPEditorLimbStructure();
        ~cSPEditorLimbStructure();
        void UpdateLimb(SP::cSPEditorLimbJoint *, bool8);
        void SetLimbEndTarget(SP::cSPEditorLimbJoint *, cSPVector3);
        void DebugDrawLimb(SP::cSPEditorBlock *);
        void DebugDrawLimb(SP::cSPEditorLimbJoint *, bool8);
        void DebugDrawLimb(bool8);
        void Init(SP::cSPEditorBlock *, bool8, SP::cSPEditorSkinManager *, bool8);
        void SetClickedBlock(SP::cSPEditorBlock *);
        SP::cSPEditorLimbJoint * GetJointForBlock(SP::cSPEditorBlock *, SP::cSPEditorLimbJoint *);
        SP::cSPEditorLimbJoint * GetJointForBlock(SP::cSPEditorBlock *);
        SP::cSPEditorBlock * GetBaseBlock();
        cSPVector3 GetEndVectorLocation();
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ * GetPileList();
        void ZeroFeetAndUpdateLimb();
        bool8 ResolveBoundsIntersection(SP::cSPEditorLimbJoint *, bool8);
        bool8 ResolveBoundsIntersectionOnLimb(bool8);
        void ScaleJoint(SP::cSPEditorBlock *, float, bool8);
        void SetAndOffsetOriginalPositions(SP::cSPEditorBlock *);
        void CheckAndResolvePlaneOfSymmetryOnTargets(SP::cSPEditorLimbJoint *);
        void CheckAndResolvePlaneOfSymmetryOnTargets();
        void Reset(bool8);
        void FlipLimb(eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ *);
        bool8 SnapManipulatedJointsToPlaneOfSymmetry(eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ *);
        bool8 BumpManipulatedJointsAgainstPlaneOfSymmetry(eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ *);
        bool8 BumpJointsAgainstPlaneOfSymmetry(SP::cSPEditorLimbJoint *);
        bool8 ResolveManipulatedJointsAgainstBounds(eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ *);
        void FlipLimbAboutBlock(SP::cSPEditorBlock *);
        bool8 IsValidConfiguration(SP::cSPEditorLimbJoint *);
        bool8 IsValidConfiguration();
        bool8 IsWholeLimbSnapped(SP::cSPEditorLimbJoint *);
        bool8 IsWholeLimbSnapped();
        float GetSymmetrySign();
        void SetSymmetrySign(float);
        void SetUIStateOfLimb(SP::cSPEditorLimbJoint *, SP::cSPEditorBlock *);
        void SetUIStateOfLimb(SP::cSPEditorBlock *);
        void TranslateLimbToGround();
        void CalculateSymmetrySign();
        void CalculateSymmetrySignBasedOnTargets();
        void CalculateSymmetrySignBasedOnTargets(SP::cSPEditorLimbJoint *);
        void SetJointTargetsToActualLocations(SP::cSPEditorLimbJoint *, bool8);
        void SetJointTargetsToActualLocations(bool8);
        int GetLimbSymmetrySignBasedOnTargets();
        void PlaceAllFeetOnGround(bool8);
        void PlaceAllHandsAboveGround(bool8);
        void ScaleToGround();
        void SetBlockSymmetrySignsBasedOnTargets(SP::cSPEditorLimbJoint *, bool8, bool8);
        void SetBlockSymmetrySignsBasedOnTargets(bool8, bool8);
        void UpdateLimbPositions();
        void SetTargetsBasedOnOriginalOffset(SP::cSPEditorLimbJoint *, SP::cSPEditorLimbJoint *);
        void DebugPrintLimb(SP::cSPEditorLimbJoint *, int);
        int GetFootCount();
        int GetHandCount();
        void SetPreviousPositions();
        void ResetPreviousPositions();
        float GetLimbHeight();
        void Shutdown();
        SP::cSPEditorBlock * GetFirstEndBlock();
    private:
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x0
        SP::cSPEditorSkinManager * mSkin;  // 0x10
        SP::cSPEditorBlock * mBaseBlock;  // 0x14
        SP::cSPEditorLimbJoint * mBaseJoint;  // 0x18
        SP::cSPEditorBlock * mLastBone;  // 0x1c
        SP::cSPEditorBlock * mEndBlock;  // 0x20
        float mLimbOriginalScale;  // 0x24
        float mSymmetrySign;  // 0x28
        eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ mFeet;  // 0x2c
        eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ mHands;  // 0x3c
        SP::cSPEditorLimbJoint * BuildLimb(SP::cSPEditorBlock *, SP::cSPEditorLimbJoint *, bool8);
        void SetLimbEndTargets(SP::cSPEditorLimbJoint *, SP::cSPEditorLimbJoint *, SP::cSPEditorLimbJoint *, bool8);
        void UpdateLimbPosition(SP::cSPEditorLimbJoint *);
        void SetEndBlock(SP::cSPEditorBlock *);
        void SetOriginalScale();
        void DeleteLimb(SP::cSPEditorLimbJoint *);
        void FlipOrientations(SP::cSPEditorLimbJoint *);
        void FlipOriginalValues(SP::cSPEditorLimbJoint *, float);
        void FlipPositionAtCreationValues(SP::cSPEditorLimbJoint *, float);
        void FlipTargetValues(SP::cSPEditorLimbJoint *, eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ *);
        void FlipTargetValuesAboutX(SP::cSPEditorLimbJoint *, float);
        void TranslateOriginalPositions(SP::cSPEditorLimbJoint *, cSPVector3);
        void CheckAndResolvePlaneOfSymmetry();
        bool8 ResolveBoundsIntersectionOnChildren(SP::cSPEditorLimbJoint *, bool8);
        void SetPreviousPositionsInternal(SP::cSPEditorLimbJoint *);
        void ResetPreviousPositionsInternal(SP::cSPEditorLimbJoint *);
        cSPVector3 GetNextJointLocation(SP::cSPEditorLimbJoint *);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorLimbStructure) == 0x4c, "SP::cSPEditorLimbStructure size mismatch vs pre-release PDB");
}
