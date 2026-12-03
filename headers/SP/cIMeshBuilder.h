#pragma once
#include "SP/tMDPrimType.h"
#include "cSPVector2.h"
#include "cSPMatrix4.h"
namespace SP { class cMeshData; }
#include "EA/COM/IRefCount.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x14925, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIMeshBuilder : public EA::COM::IRefCount
    {
    public:
        enum __unnamed {
            kMaxColorSets = 2,
        };
        virtual void BeginMesh() = 0;
        virtual void EndMesh() = 0;
        virtual void BeginVertices() = 0;
        virtual void AddPosition(const cSPVector3 *) = 0;
        virtual void AddNormal(const cSPVector3 *) = 0;
        virtual void AddTexCoord(const cSPVector2 *, int) = 0;
        virtual void AddColor(const cSPVector4 *, int) = 0;
        virtual void AddPositions(int, const cSPVector3 *) = 0;
        virtual void AddNormals(int, const cSPVector3 *) = 0;
        virtual void AddTexCoords(int, const cSPVector2 *, int) = 0;
        virtual void AddColors(int, const cSPVector4 *, int) = 0;
        virtual void EndVertices() = 0;
        virtual void SetMaterial(const wchar_t *) = 0;
        virtual void SetMaterial(unsigned int) = 0;
        virtual void SetSubsetMaterial(unsigned int, const wchar_t *) = 0;
        virtual void SetSubsetMaterial(unsigned int, unsigned int) = 0;
        virtual void SetSubset(unsigned int) = 0;
        virtual void BeginPrimitive(SP::tMDPrimType) = 0;
        virtual void AddPositionIndex(int) = 0;
        virtual void AddNormalIndex(int) = 0;
        virtual void AddTexCoordIndex(int, int) = 0;
        virtual void AddColorIndex(int, int) = 0;
        virtual void AddElementIndex(unsigned int, int) = 0;
        virtual void AddPositionIndices(int, const int *, int) = 0;
        virtual void AddNormalIndices(int, const int *, int) = 0;
        virtual void AddTexCoordIndices(int, const int *, int, int) = 0;
        virtual void AddColorIndices(int, const int *, int, int) = 0;
        virtual void AddElementIndices(unsigned int, int, const int *, int) = 0;
        virtual void EndPrimitive() = 0;
        virtual void SetNumBones(int) = 0;
        virtual int NumBones() = 0;
        virtual void SetBonePose(int, const cSPMatrix4 *) = 0;
        virtual void AddBoneWeight(int, int, float) = 0;
        virtual void AddBoneWeights(int, int, const int *, const float *) = 0;
        virtual void SetNumMorphTargets(int) = 0;
        virtual int NumMorphTargets() = 0;
        virtual void AddMorphTargetPosition(int, int, const cSPVector3 *) = 0;
        virtual void AddMorphTargetNormal(int, int, const cSPVector3 *) = 0;
        virtual void AddMorphTargetPositions(int, int, const cSPVector3 *) = 0;
        virtual void AddMorphTargetNormals(int, int, const cSPVector3 *) = 0;
        virtual SP::cMeshData * GetMeshData() = 0;
        cIMeshBuilder(const SP::cIMeshBuilder *);
        cIMeshBuilder();
        virtual ~cIMeshBuilder();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIMeshBuilder) == 0x4, "SP::cIMeshBuilder size mismatch vs pre-release PDB");
}
