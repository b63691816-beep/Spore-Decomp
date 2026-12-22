#pragma once
#include "rw/ResourceDescriptor.h"
#include "rw/collision/ObjectType.h"
#include "rw/collision/AABBoxMemoryDumpPolicy.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { namespace collision { class VolumeBBoxQuery; }}
namespace rw { namespace collision { class VolumeLineQuery; }}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
// Generated from App1.pdb TPI stream - type_index=0x15eee, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Aggregate
        {
        public:
        class VTable
            {
            public:
                rw::collision::ObjectType m_type;  // 0x0
                unsigned int (__thiscall *m_GetSize)(void);  // 0x4
                unsigned int m_alignment;  // 0x8
                unsigned int m_isProcedural;  // 0xc
                void (__thiscall *m_Update)(void);  // 0x10
                unsigned int (__thiscall *m_LineIntersectionQuery)(rw::collision::VolumeLineQuery *, const rw::math::vpu::Matrix44Affine *);  // 0x14
                unsigned int (__thiscall *m_BBoxOverlapQuery)(rw::collision::VolumeBBoxQuery *, const rw::math::vpu::Matrix44Affine *);  // 0x18
            };
            const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> * GetBBox();
            unsigned int GetVolumeCount();
            unsigned int GetChildTagFromTag(unsigned int);
            unsigned int GetChildIndexFromTag(unsigned int);
            rw::collision::ObjectType GetType();
            rw::ResourceDescriptor GetResourceDescriptor();
            unsigned int IsProcedural();
            void Update();
            unsigned int LineIntersectionQuery(rw::collision::VolumeLineQuery *, const rw::math::vpu::Matrix44Affine *);
            unsigned int BBoxOverlapQuery(rw::collision::VolumeBBoxQuery *, const rw::math::vpu::Matrix44Affine *);
            Aggregate(const rw::collision::Aggregate *);
            Aggregate(unsigned int, rw::collision::Aggregate::VTable *);
        protected:
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_AABB;  // 0x0
            rw::collision::Aggregate::VTable * m_vTable;  // 0x20
            unsigned int m_numTagBits;  // 0x24
            unsigned int m_numVolumes;  // 0x28
        };

        static_assert(sizeof(Aggregate) == 0x30, "rw::collision::Aggregate size mismatch vs pre-release PDB");
    }
}
