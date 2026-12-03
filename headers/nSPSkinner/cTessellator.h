#pragma once
#include "nSPSkinner/cTessellator_sample_vertex.h"
#include "nSPSkinner/cTessellator_cube.h"
#include "nSPSkinner/grid_point.h"
namespace nSPSkinner { class cImplicitSurface; }
namespace nSPSkinner { class cMesh; }
namespace nSPSkinner { class eval_value_pair; }
#include "EA/AutoRefCount_nSPSkinner__cImplicitSurface_.h"
#include "EA/AutoRefCount_nSPSkinner__cMesh_.h"
#include "EA/RefCountTemplate_int_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_unsigned_int_14_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34f58, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

    #include "eastl/vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_.h"
namespace nSPSkinner {
class cTessellator : public EA::RefCountTemplate_int_
    {
    public:
        typedef nSPSkinner::cTessellator_sample_vertex sample_vertex;
        typedef nSPSkinner::cTessellator_cube cube;
        cTessellator(const nSPSkinner::cTessellator *);
        cTessellator(float);
        virtual ~cTessellator();
        bool8 Init(nSPSkinner::cImplicitSurface *, nSPSkinner::cMesh *, float);
        bool8 GenerateMesh(unsigned int);
        void GenerateTextureCoordinates(float);
        void Detach();
        void SetOrigin();
        bool8 FindPushStartCube();
        void Clear();
        bool8 Triangulate(nSPSkinner::grid_point, unsigned char);
    protected:
        cSPVector3 mGridOrigin;  // 0x8
        float mSampleDistance;  // 0x14
        float mInvSampleDistance;  // 0x18
    public:
        unsigned int mHashOverflow;  // 0x1c
        eastl::vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_ mCubes;  // 0x20
        unsigned int mCubesFrontIdx;  // 0x30
        unsigned int mCubesBackIdx;  // 0x34
        nSPSkinner::cTessellator::cube * Push(nSPSkinner::grid_point);
        nSPSkinner::cTessellator::cube * Push(nSPSkinner::grid_point, unsigned int);
        nSPSkinner::cTessellator::cube * Pop();
        bool8 MoreCubes();
        nSPSkinner::cHashBase_nSPSkinner__grid_key_unsigned_int_14_ mCubeHash;  // 0x38
        void EvaluateAt(const cSPVector3 *, float *);
        void EvaluateAtGridPoint(nSPSkinner::grid_point, nSPSkinner::eval_value_pair *);
        cSPVector3 ijk2xyz(nSPSkinner::grid_point);
        nSPSkinner::grid_point xyz2ijk(const cSPVector3 *);
        eastl::vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_ mSampleVertices;  // 0x48
        unsigned int mNumSampleVertices;  // 0x58
        void FinalizeVerticesAndNormals();
        bool8 DisplaceVertex(unsigned int *, nSPSkinner::grid_point, nSPSkinner::grid_point, nSPSkinner::grid_point, nSPSkinner::grid_point);
        nSPSkinner::cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_ mEvalHash;  // 0x5c
        nSPSkinner::cHashBase_nSPSkinner__edge_key_unsigned_int_15_ mEdgeHash;  // 0x6c
        EA::AutoRefCount_nSPSkinner__cImplicitSurface_ mpSurface;  // 0x7c
        EA::AutoRefCount_nSPSkinner__cMesh_ mpMesh;  // 0x80
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTessellator) == 0x84, "nSPSkinner::cTessellator size mismatch vs pre-release PDB");
}
