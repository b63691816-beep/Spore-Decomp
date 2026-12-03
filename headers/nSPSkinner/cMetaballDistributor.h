#pragma once
#include "nSPSkinner/cMetaballDistributor_node.h"
#include "nSPSkinner/cMetaballDistributor_bone.h"
namespace nSPSkinner { class cImplicitSurface; }
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34ece, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_.h"
namespace nSPSkinner {
class cMetaballDistributor : public EA::RefCountTemplate_int_
    {
    public:
        typedef nSPSkinner::cMetaballDistributor_node node;
        typedef nSPSkinner::cMetaballDistributor_bone bone;
        cMetaballDistributor(const nSPSkinner::cMetaballDistributor *);
        cMetaballDistributor();
        virtual ~cMetaballDistributor();
        int AddNode(const cSPVector3 *, float, float, unsigned int);
        int AddBone(int, int, float, unsigned int);
        void Distribute(nSPSkinner::cImplicitSurface *);
        void Clear();
        eastl::vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_ mNodes;  // 0x8
        eastl::vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_ mBones;  // 0x18
        void DistributeBetween(nSPSkinner::cImplicitSurface *, float, const cSPVector3 *, float, float, const cSPVector3 *, float, float, unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMetaballDistributor) == 0x28, "nSPSkinner::cMetaballDistributor size mismatch vs pre-release PDB");
}
