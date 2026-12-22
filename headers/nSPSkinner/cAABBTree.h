#pragma once
#include "cSPVector2.h"
#include "EA/Allocator/FixedAllocator_nSPSkinner__cAABBTreeNode_0_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x38e8d, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;
namespace nSPSkinner {
    class cAABBTreeNode;
}
namespace nSPSkinner {
    class cMesh;
}

namespace nSPSkinner {
    class cAABBTree
    {
    protected:
        nSPSkinner::cAABBTreeNode * mpRoot;  // 0x0
        nSPSkinner::cMesh * mpMesh;  // 0x4
        cSPVector3 * mpVertices;  // 0x8
        unsigned int * mpVertIdxs;  // 0xc
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mTriIndexBuf;  // 0x10
        EA::Allocator::FixedAllocator_nSPSkinner__cAABBTreeNode_0_ mAllocator;  // 0x20
        float found_dist;  // 0x40
        unsigned int found_idx;  // 0x44
        cSPVector2 found_uv;  // 0x48
        nSPSkinner::cAABBTreeNode * RecursiveBuild(unsigned int *, unsigned int);
        void RecursiveNearest(nSPSkinner::cAABBTreeNode *, const cSPVector3 *);
        void RecursiveCollide(nSPSkinner::cAABBTreeNode *, const cSPVector3 *, const cSPVector3 *, bool8);
    private:
        cAABBTree(nSPSkinner::cMesh *);
        cAABBTree(const nSPSkinner::cAABBTree *);
    public:
        ~cAABBTree();
        cSPVector3 NearestPoint(const cSPVector3 *, float *, unsigned int *, cSPVector2 *);
        bool8 CollideRay(const cSPVector3 *, const cSPVector3 *, bool8, float *, unsigned int *, cSPVector2 *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAABBTree) == 0x50, "nSPSkinner::cAABBTree size mismatch vs pre-release PDB");
}
