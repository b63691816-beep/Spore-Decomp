#pragma once
#include "rw/collision/Aggregate.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace collision { class VolumeBBoxQuery; }}
namespace rw { namespace collision { class VolumeLineQuery; }}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "rw/collision/MappedArray.h"
// Generated from App1.pdb TPI stream - type_index=0x15f88, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class KDTree;
    }
}

namespace rw {
    namespace collision {
        class KDTreeMappedArray : public rw::collision::MappedArray
        {
        protected:
            KDTreeMappedArray(const rw::collision::KDTreeMappedArray *);
            KDTreeMappedArray(unsigned int, rw::collision::Aggregate::VTable *, unsigned int);
        public:
            rw::collision::KDTree * GetKDTreeMap();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, const rw::collision::Aggregate::VTable *, unsigned int);
            static rw::collision::KDTreeMappedArray * Initialize(void *, unsigned int, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, rw::collision::Aggregate::VTable *, unsigned int);
            static rw::collision::KDTreeMappedArray * Initialize(const rw::Resource *, unsigned int, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, rw::collision::Aggregate::VTable *, unsigned int);
            void Release();
            unsigned int IsValid();
            unsigned int GetSizeThis();
            void UpdateThis();
            unsigned int LineIntersectionQueryThis(rw::collision::VolumeLineQuery *, const rw::math::vpu::Matrix44Affine *);
            unsigned int BBoxOverlapQueryThis(rw::collision::VolumeBBoxQuery *, const rw::math::vpu::Matrix44Affine *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
        private:
            static rw::collision::Aggregate::VTable sm_vTable;  // static const/member (value not captured)
            rw::collision::KDTree * m_map;  // 0x40
        };

        static_assert(sizeof(KDTreeMappedArray) == 0x50, "rw::collision::KDTreeMappedArray size mismatch vs pre-release PDB");
    }
}
