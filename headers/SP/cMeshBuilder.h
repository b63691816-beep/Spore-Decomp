#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "SP/cMeshBuilder_cBoneWeights.h"
#include "SP/cMeshBuilder_cMorphTarget.h"
#include "SP/cMeshBuilder_cSection.h"
#include "SP/cMeshBuilder_cSubset.h"
#include "eastl/bitset_11_.h"
#include "cSPVector2.h"
#include "cSPMatrix4.h"
#include "SP/tMDPrimType.h"
namespace SP { class cMeshData; }
#include "SP/cIMeshBuilder.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_SP__cMDBoneTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMDPrimitive_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__tMDUByte4_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x476c3, size=0x1c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tMDPrimType;
}

    #include "eastl/vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMeshBuilder__cMorphTarget_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_.h"
namespace SP {
class cMeshBuilder : public SP::cIMeshBuilder
    {
    public:
        enum tFormatFlags {
            kPositionsFlag = 0,
            kNormalsFlag = 1,
            kTexCoords0Flag = 2,
            kTexCoords1Flag = 3,
            kTexCoords2Flag = 4,
            kTexCoords3Flag = 5,
            kColors0Flag = 6,
            kColors1Flag = 7,
            kBlendWeightsFlag = 8,
            kPositionDeltasFlag = 9,
            kNormalDeltasFlag = 10,
            kMaxFormatFlags = 11,
        };
        typedef SP::cMeshBuilder_cSubset cSubset;
        typedef SP::cMeshBuilder_cSection cSection;
        typedef SP::cMeshBuilder_cMorphTarget cMorphTarget;
        typedef SP::cMeshBuilder_cBoneWeights cBoneWeights;
        cMeshBuilder(const SP::cMeshBuilder *);
        cMeshBuilder();
        virtual ~cMeshBuilder();
        virtual int AddRef();
        virtual int Release();
        virtual void BeginMesh();
        virtual void EndMesh();
        virtual void SetMaterial(const wchar_t *);
        virtual void SetMaterial(unsigned int);
        virtual void SetSubsetMaterial(unsigned int, const wchar_t *);
        virtual void SetSubsetMaterial(unsigned int, unsigned int);
        virtual void SetSubset(unsigned int);
        virtual void BeginVertices();
        virtual void AddPosition(const cSPVector3 *);
        virtual void AddNormal(const cSPVector3 *);
        virtual void AddTexCoord(const cSPVector2 *, int);
        virtual void AddColor(const cSPVector4 *, int);
        virtual void AddPositions(int, const cSPVector3 *);
        virtual void AddNormals(int, const cSPVector3 *);
        virtual void AddTexCoords(int, const cSPVector2 *, int);
        virtual void AddColors(int, const cSPVector4 *, int);
        virtual void EndVertices();
        virtual void BeginPrimitive(SP::tMDPrimType);
        virtual void AddPositionIndex(int);
        virtual void AddNormalIndex(int);
        virtual void AddTexCoordIndex(int, int);
        virtual void AddColorIndex(int, int);
        virtual void AddElementIndex(unsigned int, int);
        virtual void AddPositionIndices(int, const int *, int);
        virtual void AddNormalIndices(int, const int *, int);
        virtual void AddTexCoordIndices(int, const int *, int, int);
        virtual void AddColorIndices(int, const int *, int, int);
        virtual void AddElementIndices(unsigned int, int, const int *, int);
        virtual void EndPrimitive();
        virtual void SetNumBones(int);
        virtual int NumBones();
        virtual void SetBonePose(int, const cSPMatrix4 *);
        virtual void AddBoneWeight(int, int, float);
        virtual void AddBoneWeights(int, int, const int *, const float *);
        virtual void SetNumMorphTargets(int);
        virtual int NumMorphTargets();
        virtual void AddMorphTargetPosition(int, int, const cSPVector3 *);
        virtual void AddMorphTargetNormal(int, int, const cSPVector3 *);
        virtual void AddMorphTargetPositions(int, int, const cSPVector3 *);
        virtual void AddMorphTargetNormals(int, int, const cSPVector3 *);
        virtual SP::cMeshData * GetMeshData();
        void CombineMaterialElements();
        void CompactWedges();
        void CompactSubsets();
        void UpdateVertexFormatFlags();
        void CreateMeshData();
        void ClearMeshInfo();
        unsigned int HashVertex(int);
        bool8 EqualVertex(int, int);
    protected:
        int mRefCount;  // 0x4
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPositions;  // 0x8
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mNormals;  // 0x18
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mTexCoords[4];  // 0x28  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_cSPVector2_eastl__sp_vector_allocator_)=16)
        eastl::vector_SP__tMDUByte4_eastl__sp_vector_allocator_ mColors[2];  // 0x68  (was [32] in PDB dump: dim was bytes, sizeof(eastl::vector_SP__tMDUByte4_eastl__sp_vector_allocator_)=16)
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mTangents;  // 0x88
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mBinormals;  // 0x98
        eastl::vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_ mSections;  // 0xa8
        eastl::vector_SP__cMDPrimitive_eastl__sp_vector_allocator_ mPrimitives;  // 0xb8
        eastl::vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_ mSubsets;  // 0xc8
        eastl::vector_SP__cMDBoneTransform_eastl__sp_vector_allocator_ mBonePoses;  // 0xd8
        eastl::vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_ mBoneWeightsArray;  // 0xe8
        eastl::vector_SP__cMeshBuilder__cMorphTarget_eastl__sp_vector_allocator_ mMorphTargetArray;  // 0xf8
        EA::AutoRefCount_SP__cMeshData_ mMeshData;  // 0x108
        unsigned int mDefaultMaterialID;  // 0x10c
        bool8 mInMesh;  // 0x110
        SP::tMDPrimType mPrimitiveType;  // 0x114
        int mCurrentSubsetIndex;  // 0x118
        int mLastSubsetIndex;  // 0x11c
        int mLastSection;  // 0x120
        int mSectionOffset;  // 0x124
        int mPositionIndexOffset;  // 0x128
        int mNormalIndexOffset;  // 0x12c
        int mTexCoordIndexOffset[4];  // 0x130  (was [16] in PDB dump: dim was bytes, sizeof(int)=4)
        int mColorIndexOffset[2];  // 0x140  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
        eastl::vector_int_eastl__sp_vector_allocator_ mPolyPositionIndices;  // 0x148
        eastl::vector_int_eastl__sp_vector_allocator_ mPolyNormalIndices;  // 0x158
        eastl::vector_int_eastl__sp_vector_allocator_ mPolyTexCoordIndices[4];  // 0x168  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_int_eastl__sp_vector_allocator_)=16)
        eastl::vector_int_eastl__sp_vector_allocator_ mPolyColorIndices[2];  // 0x1a8  (was [32] in PDB dump: dim was bytes, sizeof(eastl::vector_int_eastl__sp_vector_allocator_)=16)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMeshBuilder) == 0x1c8, "SP::cMeshBuilder size mismatch vs pre-release PDB");
}
