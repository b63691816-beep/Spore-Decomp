#pragma once
#include "cSPVector2.h"
#include "EA/COM/IRefCount.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_SP__tMDShort4_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector4_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34b44, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakedCreatureMeshData : public EA::COM::IRefCount, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cBakedCreatureMeshData(const SP::cBakedCreatureMeshData *);
        cBakedCreatureMeshData();
        eastl::vector_int_eastl__sp_vector_allocator_ mVertexIndices;  // 0xc
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPositions;  // 0x1c
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mNormals;  // 0x2c
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mTangents;  // 0x3c
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mTexCoords;  // 0x4c
        eastl::vector_SP__tMDShort4_eastl__sp_vector_allocator_ mBlendIndices;  // 0x5c
        eastl::vector_cSPVector4_eastl__sp_vector_allocator_ mBlendWeights;  // 0x6c
        unsigned int mMaterialID;  // 0x7c
        virtual int AddRef();
        virtual int Release();
        virtual ~cBakedCreatureMeshData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBakedCreatureMeshData) == 0x80, "SP::cBakedCreatureMeshData size mismatch vs pre-release PDB");
}
