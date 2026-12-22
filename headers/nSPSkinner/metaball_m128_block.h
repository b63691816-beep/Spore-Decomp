#pragma once
namespace eastl { class vector_eastl__pair_unsigned_int_float__eastl__sp_vector_allocator_; }
#include "eastl/pair_unsigned_int_float_.h"
#include "eastl/vector_eastl__pair_unsigned_int_float__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x34faf, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class metaball_m128_block
    {
    public:
        float mCenterX[4];  // 0x0  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float mCenterY[4];  // 0x10  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float mCenterZ[4];  // 0x20  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float mRadius2[4];  // 0x30  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float mInvRadius2[4];  // 0x40  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float mScale[4];  // 0x50  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float mScaleInvRadius2[4];  // 0x60  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        unsigned int mUserData[4];  // 0x70  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        void Clear(unsigned int);
        void Init(unsigned int, const cSPVector3 *, float, float, unsigned int);
        void SetRadius(unsigned int, float);
        void CopyFrom(unsigned int, nSPSkinner::metaball_m128_block *, unsigned int);
        float EvaluateAt(const cSPVector3 *);
        float EvaluateAtRadius2(unsigned int, float);
        float EvaluateAtRadius2(float);
        void Contribute1stPartials(const cSPVector3 *, float *, cSPVector3 *);
        void Contribute2ndPartials(const cSPVector3 *, float *, cSPVector3 *, cSPMatrix3 *);
        void EvaluateWeightsAt(const cSPVector3 *, eastl::vector_eastl__pair_unsigned_int_float__eastl__sp_vector_allocator_ *);
    };

    static_assert(sizeof(metaball_m128_block) == 0x80, "nSPSkinner::metaball_m128_block size mismatch vs pre-release PDB");
}
