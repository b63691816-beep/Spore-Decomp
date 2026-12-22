#pragma once
#include "rw/collision/Aggregate.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace collision { class VolumeBBoxQuery; }}
namespace rw { namespace collision { class VolumeLineQuery; }}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "rw/collision/Procedural.h"
// Generated from App1.pdb TPI stream - type_index=0x5f87e, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class KDTree;
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
        }
    }
}

namespace rw {
    namespace collision {
        class TriangleKDTreeProcedural : public rw::collision::Procedural
        {
        protected:
            TriangleKDTreeProcedural(const rw::collision::TriangleKDTreeProcedural *);
            TriangleKDTreeProcedural(unsigned int, unsigned int, rw::collision::Aggregate::VTable *, unsigned int);
        public:
        class Triangle
            {
            public:
                unsigned int indices[3];  // 0x0  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
                unsigned int id;  // 0xc
            };
            unsigned int GetSizeThis();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, const rw::collision::Aggregate::VTable *, unsigned int);
            static rw::collision::TriangleKDTreeProcedural * Initialize(const rw::Resource *, unsigned int, unsigned int, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, rw::collision::Aggregate::VTable *, unsigned int);
            static void Release(rw::collision::TriangleKDTreeProcedural *);
            rw::math::vpu::Vector3 * GetVertices();
            rw::collision::TriangleKDTreeProcedural::Triangle * GetTriangles();
            unsigned int GetTriangleFlags(unsigned int);
            void SetTriangleFlags(unsigned int, unsigned int, unsigned int);
            rw::collision::KDTree * GetKDTree();
            const rw::collision::KDTree * GetKDTree() const;
            unsigned int IsValid();
            void UpdateThis();
            unsigned int LineIntersectionQueryThis(rw::collision::VolumeLineQuery *, const rw::math::vpu::Matrix44Affine *);
            unsigned int BBoxOverlapQueryThis(rw::collision::VolumeBBoxQuery *, const rw::math::vpu::Matrix44Affine *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            float GetTriangleNormal(unsigned int, rw::math::vpu::Vector3 *);
            void AutoSetFlags(float);
        private:
            unsigned int TriangleIsOutside(unsigned int, unsigned int, const rw::math::vpu::Vector3 *);
            void MateTriangles(unsigned int, unsigned int, float, float, const rw::math::vpu::Vector3 *);
            static rw::collision::Aggregate::VTable sm_vTable;  // static const/member (value not captured)
            unsigned int m_numVerts;  // 0x30
            rw::collision::TriangleKDTreeProcedural::Triangle * m_tris;  // 0x34
            rw::math::vpu::Vector3 * m_verts;  // 0x38
            rw::collision::KDTree * m_map;  // 0x3c
            unsigned int * m_flags;  // 0x40
        };

        static_assert(sizeof(TriangleKDTreeProcedural) == 0x50, "rw::collision::TriangleKDTreeProcedural size mismatch vs pre-release PDB");
    }
}
