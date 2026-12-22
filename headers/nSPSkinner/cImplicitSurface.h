#pragma once
namespace eastl { class vector_eastl__pair_unsigned_int_float__eastl__sp_vector_allocator_; }
#include "EA/RefCountTemplate_int_.h"
#include "eastl/fixed_vector_unsigned_char___32_1_.h"
#include "eastl/pair_unsigned_int_float_.h"
#include "eastl/vector_eastl__pair_unsigned_int_float__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x34e49, size=0xf4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPSkinner {
    class metaball_m128_block;
}

namespace nSPSkinner {
    class cImplicitSurface : public EA::RefCountTemplate_int_
    {
    public:
        cImplicitSurface(const nSPSkinner::cImplicitSurface *);
        cImplicitSurface(float);
        virtual ~cImplicitSurface();
        void Add(const cSPVector3 *, float, float, unsigned int);
        bool8 GetRadiusBounds(cSPVector3 *, cSPVector3 *);
        cSPVector3 GetGridExtents();
        bool8 ComputeSpatialDecomposition(float);
        void Clear(bool8);
        nSPSkinner::metaball_m128_block * GetMetaballsAt(const cSPVector3 *);
        void EvaluateAt_FPU(const cSPVector3 *, float *);
        void EvaluateAt_SSE(const cSPVector3 *, float *);
        void EvaluateAt_SSE2(const cSPVector3 *, float *);
        float EvaluateAt(const cSPVector3 *);
        bool8 EvaluateNormalAt(const cSPVector3 *, cSPVector3 *);
        float EvaluateAt2(const cSPVector3 *, cSPVector3 *);
        void ComputeJacobianSystem(const cSPVector3 *, const cSPVector3 *, cSPMatrix3 *, cSPVector3 *, cSPVector3 *);
        bool8 SnapPointToSurface(float, cSPVector3 *, const cSPVector3 *, cSPVector3 *);
        cSPVector3 FindRootBetweenOriented(const cSPVector3 *, const cSPVector3 *, float *);
        void EvaluateWeightsAt(const cSPVector3 *, eastl::vector_eastl__pair_unsigned_int_float__eastl__sp_vector_allocator_ *);
        void SetIsoValue(float);
        void SetBisectionEpsilon(float);
        void (__thiscall *mEvaluateFunction)(const cSPVector3 *, float *);  // 0x8
        float mIsoValue;  // 0xc
        float mNegIsoValue;  // 0x10
        unsigned int mNumMetaballs;  // 0x14
        unsigned int mNumBlocksAllocated;  // 0x18
        nSPSkinner::metaball_m128_block * mMetaballs;  // 0x1c
        cSPVector3 mMinBounds;  // 0x20
        cSPVector3 mMaxBounds;  // 0x2c
        cSPVector3 mGridExtents;  // 0x38
        float mBisectionEpsilon;  // 0x44
        unsigned int * mAlign16Buffer;  // 0x48
        cSPVector3 * mCullScale0;  // 0x4c
        cSPVector3 * mCullOrigin;  // 0x50
        nSPSkinner::metaball_m128_block * * mCullingArray;  // 0x54
    protected:
        eastl::fixed_vector_unsigned_char___32_1_ mCullingArrayMemory;  // 0x58
        unsigned char * mCullingArrayAllocPtr;  // 0xec
        unsigned int mCullingArrayAllocSpace;  // 0xf0
        void * CullingArray_Aligned16_Allocate(unsigned int, unsigned int);
        void CullingArray_FreeAll();
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImplicitSurface) == 0xf4, "nSPSkinner::cImplicitSurface size mismatch vs pre-release PDB");
}
