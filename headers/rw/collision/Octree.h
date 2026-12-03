#pragma once
#include "rw/collision/AALineClipper.h"
#include "rw/collision/Octree_LineQuery_Result.h"
#include "rw/collision/Octree_LineQuery_StackElement.h"
#include "rw/collision/Octree_BBoxQuery_StackElement.h"
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x15e6a, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Octree
        {
        public:
        class Node
            {
            public:
                unsigned short m_parent;  // 0x0
                unsigned short m_childOfParent;  // 0x2
                unsigned short m_stuckEntries;  // 0x4
                unsigned short m_childTypes;  // 0x6
                unsigned short m_childRefs[8];  // 0x8  (was [16] in PDB dump: dim was bytes, sizeof(unsigned short)=2)
                unsigned char m_pushCounts[8];  // 0x18
                void InitFree(unsigned int);
                unsigned int NextFree();
                void InitLeaf(unsigned int);
                void Init(unsigned int, unsigned int);
                unsigned int Parent();
                unsigned int ChildOfParent();
                void SetStuckEntries(unsigned int);
                unsigned int StuckEntries();
                void SetLeafEntries(unsigned int, unsigned int);
                unsigned int LeafEntries(unsigned int);
                unsigned int PushCount(unsigned int);
                void IncPushCount(unsigned int);
                void DecPushCount(unsigned int, rw::collision::Octree *);
                void SetChildNode(unsigned int, unsigned int);
                unsigned int ChildNode(unsigned int);
                unsigned int ChildIsLeaf(unsigned int);
            };
        class LineQuery
            {
            private:
                const rw::collision::Octree * m_octree;  // 0x0
                rw::collision::AALineClipper m_clipper;  // 0x10
                rw::math::vpu::Vector3 m_recipPad;  // 0x50
                unsigned int m_swap;  // 0x60
                rw::collision::Octree_LineQuery_StackElement m_stack[211];  // 0x70  (was [10128] in PDB dump: dim was bytes, sizeof(rw::collision::Octree_LineQuery_StackElement)=48)
                unsigned int m_top;  // 0x2800
                rw::collision::Octree_LineQuery_Result m_results[9];  // 0x2804  (was [108] in PDB dump: dim was bytes, sizeof(rw::collision::Octree_LineQuery_Result)=12)
                int m_curResult;  // 0x2870
                unsigned int m_nextEntry;  // 0x2874
                void ProcessNode();
            public:
                LineQuery(const rw::collision::Octree::LineQuery *);
                LineQuery(const rw::collision::Octree *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                unsigned int GetNextInIntersectedNodes(unsigned int *);
                unsigned int GetNext(unsigned int *);
                void ClipEnd(float);
            };
        class Entry
            {
            public:
                unsigned short m_group;  // 0x0
                unsigned short m_next;  // 0x2
                unsigned short m_node;  // 0x4
                unsigned char m_child;  // 0x6
                unsigned char m_corner;  // 0x7
                void Init(unsigned int, unsigned int, unsigned int);
                void GetNode(unsigned int *, unsigned int *);
                unsigned int CornerFlag();
                void SetNext(const unsigned int);
                unsigned int Next();
                void SetGroup(const unsigned int);
                unsigned int Group();
            };
        class BBoxQuery
            {
            private:
                const rw::collision::Octree * m_octree;  // 0x0
                AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_bbox;  // 0x10
                rw::collision::Octree_BBoxQuery_StackElement m_stack[211];  // 0x30  (was [10128] in PDB dump: dim was bytes, sizeof(rw::collision::Octree_BBoxQuery_StackElement)=48)
                unsigned int m_top;  // 0x27c0
                unsigned short m_results[18];  // 0x27c4
                int m_curResult;  // 0x27d8
                unsigned int m_nextEntry;  // 0x27dc
                void ProcessNode();
            public:
                BBoxQuery(const rw::collision::Octree::BBoxQuery *);
                BBoxQuery(const rw::collision::Octree *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
                unsigned int GetNextInIntersectedNodes(unsigned int *);
                unsigned int GetNext(unsigned int *);
            };
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_extent;  // 0x0
            unsigned int m_maxEntries;  // 0x20
            unsigned int m_maxNodes;  // 0x24
            unsigned int m_nodeFreeList;  // 0x28
            rw::collision::Octree::Node * m_nodes;  // 0x2c
            rw::collision::Octree::Entry * m_entries;  // 0x30
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> * m_bboxes;  // 0x34
        private:
            void SplitLeaf(unsigned int, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            void AddEntryToLeaf(unsigned int, unsigned int, unsigned int, unsigned int);
            void AddEntryToNode(unsigned int, unsigned int);
            Octree(const rw::collision::Octree *);
            Octree(unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            static rw::collision::Octree * Initialize(const rw::Resource *, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            void Release();
            void Insert(unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            void Update(unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            void Remove(unsigned int);
            const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> * GetEntryBBox(unsigned int);
        };

        static_assert(sizeof(Octree) == 0x40, "rw::collision::Octree size mismatch vs pre-release PDB");
    }
}
