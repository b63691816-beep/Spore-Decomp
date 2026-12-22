#pragma once
#include "cSPVector2.h"
#include "cSPMatrix4.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x3faac, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCasualMathUtils
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cCasualMathUtils(const SP::cCasualMathUtils *);
        cCasualMathUtils();
        virtual ~cCasualMathUtils();
        virtual cSPQuaternion slerp(const cSPQuaternion *, const cSPQuaternion *, float);
        virtual cSPQuaternion QuaternionFromAxisAngle(const cSPVector3 *, float);
        virtual cSPQuaternion QuaternionFromFacingAndUp(const cSPVector3 *, const cSPVector3 *);
        virtual cSPMatrix4 ConvertToMatrix4(cSPTransform *);
        virtual cSPVector3 MoveTowardsVectorByAmount(const cSPVector3 *, const cSPVector3 *, const float);
        virtual float MoveTowardsAngleByAmountRad(const float, const float, const float);
        virtual float AngleBetweenVectors(const cSPVector3 *, const cSPVector3 *, const cSPVector3 *);
        virtual int RandomInt(int);
        virtual float RandomUnitInterval();
        virtual float Random(float);
        virtual float RandomRange(const cSPVector2 *);
        virtual float RandomRange(float, float);
        virtual float RandomRangeAboutZero(float);
        virtual float RandomRangeAbout(float, float);
        virtual float DifferenceBetweenAnglesRad(const float, const float);
        virtual void SetSeed(unsigned int);
        virtual int RandomRepeatInt(int);
        virtual float RandomRepeatUnitInterval();
        virtual float RandomRepeat(float);
        virtual float RandomRepeatRange(const cSPVector2 *);
        virtual float RandomRepeatRange(float, float);
        virtual float RandomRepeatRangeAboutZero(float);
        virtual float RandomRepeatRangeAbout(float, float);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCasualMathUtils) == 0x4, "SP::cCasualMathUtils size mismatch vs pre-release PDB");
}
