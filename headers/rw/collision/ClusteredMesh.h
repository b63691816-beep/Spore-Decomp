#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace collision { class ClusteredMeshCluster; }}
namespace rw { namespace collision { class Volume; }}
namespace rw { namespace collision { class VolumeBBoxQuery; }}
namespace rw { namespace collision { class VolumeLineQuery; }}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/collision/Procedural.h"
// Generated from App1.pdb TPI stream - type_index=0x1607a, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class KDTree;
    }
}

namespace rw {
    namespace collision {
        class ClusteredMesh : public rw::collision::Procedural
        {
        private:
            ClusteredMesh(const rw::collision::ClusteredMesh *);
            ClusteredMesh();
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int, unsigned int, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, unsigned int);
            static rw::collision::ClusteredMesh * Initialize(const rw::Resource *, unsigned int, unsigned int, unsigned int, unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, unsigned int);
            void Release();
            rw::collision::ClusteredMeshCluster * AllocateNextCluster(unsigned int, unsigned int);
            rw::collision::KDTree * GetKDTree();
            unsigned int GetNumCluster();
            unsigned int GetMaxCluster();
            unsigned int GetNumUnits();
            unsigned int GetMaxUnits();
            unsigned short GetDefaultGroupId();
            void SetDefaultGroupId(unsigned short);
            unsigned short GetDefaultSurfaceId();
            void SetDefaultSurfaceId(unsigned short);
            unsigned char GetDefaultEdgeAngle();
            void SetDefaultEdgeAngle(unsigned char);
            unsigned char GetGroupIdSize();
            void SetGroupIdSize(unsigned char);
            unsigned char GetSurfaceIdSize();
            void SetSurfaceIdSize(unsigned char);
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
            void CommonFixupCode(void *);
            const rw::math::vpu::Vector3 * GetVertex(unsigned int, unsigned char);
            unsigned int GetUnitType(unsigned int, unsigned int);
            unsigned int GetUnitVolume(unsigned int, unsigned int, unsigned int, rw::collision::Volume *);
            rw::collision::ClusteredMeshCluster * GetCluster(unsigned int);
        protected:
            rw::collision::KDTree * mKDTree;  // 0x30
            unsigned int * mCluster;  // 0x34
            unsigned int mNumClusters;  // 0x38
            unsigned int mMaxClusters;  // 0x3c
            unsigned int mNumUnits;  // 0x40
            unsigned int mMaxUnits;  // 0x44
            unsigned int mSizeOfThis;  // 0x48
            unsigned short mFlags;  // 0x4c
            unsigned short mDefaultGroupId;  // 0x4e
            unsigned short mDefaultSurfaceId;  // 0x50
            unsigned char mDefaultEdgeAngle;  // 0x52
            unsigned char mGroupIdSize;  // 0x53
            unsigned char mSurfaceIdSize;  // 0x54
        };

        static_assert(sizeof(ClusteredMesh) == 0x60, "rw::collision::ClusteredMesh size mismatch vs pre-release PDB");
    }
}
