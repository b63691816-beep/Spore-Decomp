#pragma once
#include "SP/ePositionType.h"
#include "SP/eJointType.h"
#include "eastl/vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x37526, size=0x44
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
    enum eJointType;
}
class cSPVector3;

namespace SP {
    class cSPEditorLimbJoint
    {
    public:
        SP::cSPEditorBlock * mJointBlock;  // 0x0
        SP::cSPEditorLimbJoint * mUpperJoint;  // 0x4
        eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ mLowerJoints;  // 0x8
        cSPVector3 mTargetPosition;  // 0x18
        cSPVector3 mOriginalPosition;  // 0x24
        cSPVector3 mPositionAtCreation;  // 0x30
        SP::eJointType mJointType;  // 0x3c
        SP::cSPEditorSkinManager * mSkin;  // 0x40
        SP::cSPEditorLimbJoint * GetUpperArm();
        void SetTarget(cSPVector3);
        void SetTargetAndOffsetChildren(cSPVector3);
        void OffsetChildrenTargets(cSPVector3);
        void OffsetOriginalPositions(cSPVector3);
        void OffsetChildrenWithNewScales(float, float);
        bool8 CheckAndSnapJointToPlaneOfSymmetry();
        bool8 CheckAndBumpJointAgainstPlaneOfSymmetry(int);
        bool8 CheckAndResolveJointAgainstBounds(bool8);
        float GetSnapSignBasedOnTargets();
        float GetSnapSignBasedOnOriginalPosition();
        int GetTargetSymmetrySign(bool8);
        int GetActualSymmetrySign(bool8);
        int GetOriginalPositionSymmetrySign(bool8);
        SP::cSPEditorLimbJoint * GetFirstVisibleNextJoint();
        cSPVector3 GetNextJointLocation(SP::ePositionType);
        cSPVector3 GetPreviousJointLocation(SP::ePositionType);
        cSPVector3 GetRightVector(bool8);
        cSPMatrix3 GetOrientation(SP::ePositionType);
        cSPVector3 GetGroundPosition();
        float GetBottomOfJoint();
    private:
        void ApplyOffset(cSPVector3, bool8);
    public:
        cSPEditorLimbJoint(const SP::cSPEditorLimbJoint *);
        cSPEditorLimbJoint();
        ~cSPEditorLimbJoint();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorLimbJoint) == 0x44, "SP::cSPEditorLimbJoint size mismatch vs pre-release PDB");
}
