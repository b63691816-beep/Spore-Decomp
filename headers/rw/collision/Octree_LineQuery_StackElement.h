#pragma once
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/collision/AABBoxMemoryDumpPolicy.h"
// Generated from App1.pdb TPI stream - type_index=0x15ea8, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Flattened: real nested class rw::collision::Octree::LineQuery::StackElement, was wrongly
// dumped as a standalone namespace Octree::LineQuery (Fix: wrongly-nested-namespace-instead-of-nested-class).

namespace rw {
    namespace collision {
        class Octree_LineQuery_StackElement
        {
        public:
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_bb;  // 0x0
            float m_p[2];  // 0x20  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
            unsigned short m_node;  // 0x28
            Octree_LineQuery_StackElement(const rw::collision::Octree_LineQuery_StackElement *);
            Octree_LineQuery_StackElement();
        };

        static_assert(sizeof(Octree_LineQuery_StackElement) == 0x30, "rw::collision::Octree::LineQuery::StackElement size mismatch vs pre-release PDB");
    }
}
