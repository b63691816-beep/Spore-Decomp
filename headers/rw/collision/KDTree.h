#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/collision/AALineClipper.h"
#include "rw/collision/KDTree_LineQuery_StackElement.h"
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x15d6b, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class KDTree
        {
        private:
            KDTree(const rw::collision::KDTree *);
            KDTree();
        public:
        class NodeRef
            {
            public:
                unsigned int m_content;  // 0x0
                unsigned int m_index;  // 0x4
            };
        class LineQuery
            {
            public:
                const rw::collision::KDTree * m_kdtree;  // 0x0
                rw::collision::AALineClipper m_lineClipper;  // 0x10
                rw::collision::KDTree_LineQuery_StackElement m_stack[32];  // 0x50  (was [512] in PDB dump: dim was bytes, sizeof(rw::collision::KDTree_LineQuery_StackElement)=16)
                unsigned int m_top;  // 0x250
                unsigned int m_leafCount;  // 0x254
                unsigned int m_nextEntry;  // 0x258
                LineQuery(const rw::collision::KDTree::LineQuery *);
                LineQuery(const rw::collision::KDTree *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                void ProcessBranchNode();
                unsigned int GetNext(unsigned int *, unsigned int *);
                unsigned int GetNext(unsigned int *);
                void ClipEnd(float);
            };
        class BranchNode
            {
            public:
                unsigned int m_parent;  // 0x0
                unsigned int m_axis;  // 0x4
                rw::collision::KDTree::NodeRef m_childRefs[2];  // 0x8  (was [16] in PDB dump: dim was bytes, sizeof(NodeRef)=8)
                float m_extents[8];  // 0x18
            };
        class BBoxQuery
            {
            public:
                const rw::collision::KDTree * m_kdtree;  // 0x0
                AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_bbox;  // 0x10
                unsigned int m_stack[32];  // 0x30  (was [128] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
                unsigned int m_top;  // 0xb0
                unsigned int m_resultCount;  // 0xb4
                unsigned int m_nextEntry;  // 0xb8
                BBoxQuery(const rw::collision::KDTree::BBoxQuery *);
                BBoxQuery(const rw::collision::KDTree *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
                void ProcessBranchNode();
                unsigned int GetNext(unsigned int *, unsigned int *);
                unsigned int GetNext(unsigned int *);
            };
            rw::collision::KDTree::BranchNode * m_branchNodes;  // 0x0
            unsigned int m_numBranchNodes;  // 0x4
            unsigned int m_numEntries;  // 0x8
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_bbox;  // 0x10
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            static rw::collision::KDTree * Initialize(const rw::Resource *, unsigned int, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            void Release();
            unsigned int IsValid();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            unsigned int GetNumBranchNodes();
            unsigned int GetNumEntries();
            const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> * GetBBox();
        };

        static_assert(sizeof(KDTree) == 0x30, "rw::collision::KDTree size mismatch vs pre-release PDB");
    }
}
