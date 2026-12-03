#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorLimbJoint; }
#include "SP/cISPEditorBadnessCalculator.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3baa2, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorGeneralBadnessCalculator : public SP::cISPEditorBadnessCalculator, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorGeneralBadnessCalculator(const SP::cSPEditorGeneralBadnessCalculator *);
        cSPEditorGeneralBadnessCalculator();
        virtual ~cSPEditorGeneralBadnessCalculator();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void CalculateValues(SP::cSPEditorLimbJoint *, cSPVector3, cSPVector3, cSPVector3);
        virtual float CalculateBadness(SP::cSPEditorLimbJoint *, cSPVector3, cSPVector3, cSPVector3);
        virtual unsigned int GetPropertyInstance() = 0;
        virtual bool8 SnapToCardinalOrientations();
    protected:
        float mDistanceFromOriginalPositionTuning;  // 0xc
        float mChangeInUpperLimbTuning;  // 0x10
        float mChangeInLowerLimbTuning;  // 0x14
        float mUpperLimbLengthTuning;  // 0x18
        float mLowerLimbLengthTuning;  // 0x1c
        float mDistanceFromCameraPlaneTuning;  // 0x20
        float mChangeInDistanceFromParallelPlaneTuning;  // 0x24
        float mArmAngleTuning;  // 0x28
        float mChangeInDistanceFromSymmetryPlaneTuning;  // 0x2c
        float mPlaneOfSymmetryAlignmentTuning;  // 0x30
        float mInvalidLengthTuning;  // 0x34
        float mCameraAngleTuning;  // 0x38
        float mArmAngleChangeTuning;  // 0x3c
        bool8 mSnapToCardinalOrientations;  // 0x40
        float mDistanceFromOriginalPosition;  // 0x44
        float mUpperLimbLength;  // 0x48
        float mLowerLimbLength;  // 0x4c
        float mChangeInUpperLimb;  // 0x50
        float mChangeInLowerLimb;  // 0x54
        float mDistanceFromCameraPlane;  // 0x58
        float mChangeInDistanceFromParallelPlane;  // 0x5c
        float mArmAngle;  // 0x60
        float mChangeInDistanceFromSymmetryPlane;  // 0x64
        float mPlaneOfSymmetryAlignment;  // 0x68
        float mInvalidLength;  // 0x6c
        float mCameraAngle;  // 0x70
        float mArmAngleChange;  // 0x74
        virtual void SetTuningValues(unsigned int);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorGeneralBadnessCalculator) == 0x78, "SP::cSPEditorGeneralBadnessCalculator size mismatch vs pre-release PDB");
}
