#pragma once
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/collision/AABBoxMemoryDumpPolicy.h"
// Generated from App1.pdb TPI stream - type_index=0x15eb3, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Flattened: real nested class rw::collision::Octree::BBoxQuery::StackElement, was wrongly
// dumped as a standalone namespace Octree::BBoxQuery (Fix: wrongly-nested-namespace-instead-of-nested-class).

namespace rw {
    namespace collision {
        class Octree_BBoxQuery_StackElement
        {
        public:
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_bb;  // 0x0
            unsigned short m_node;  // 0x20
            Octree_BBoxQuery_StackElement(const rw::collision::Octree_BBoxQuery_StackElement *);
            Octree_BBoxQuery_StackElement();
        };

        static_assert(sizeof(Octree_BBoxQuery_StackElement) == 0x30, "rw::collision::Octree::BBoxQuery::StackElement size mismatch vs pre-release PDB");
    }
}
