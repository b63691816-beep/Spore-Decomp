#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/collision/VolumeType.h"
#include "rw/collision/AggregateSpecificData.h"
#include "rw/collision/BoxSpecificData.h"
#include "rw/collision/CapsuleSpecificData.h"
#include "rw/collision/SphereSpecificData.h"
#include "rw/collision/TriangleSpecificData.h"
#include "rw/math/vpu/Matrix44Affine.h"
namespace rw { namespace collision { class Feature; }}
namespace rw { namespace collision { class GPInstance; }}
namespace rw { namespace collision { class Interval; }}
namespace rw { namespace collision { class VolumeLineSegIntersectResult; }}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
namespace rw { namespace collision { class AABBoxMemoryDumpPolicy; }}
// Generated from App1.pdb TPI stream - type_index=0x15dff, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class AggregateSpecificData;
    }
}
namespace rw {
    namespace collision {
        class BoxSpecificData;
    }
}
namespace rw {
    namespace collision {
        class CapsuleSpecificData;
    }
}
namespace rw {
    namespace collision {
        class SphereSpecificData;
    }
}
namespace rw {
    namespace collision {
        class TriangleSpecificData;
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}

namespace rw {
    namespace collision {
        class Volume
        {
        public:
        class VTable
            {
            public:
                rw::collision::VolumeType typeID;  // 0x0
                unsigned int (__thiscall *getBBox)(const rw::math::vpu::Matrix44Affine *, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);  // 0x4
                unsigned int (__thiscall *getInterval)(const rw::math::vpu::Vector3 *, rw::collision::Interval *);  // 0x8
                unsigned int (__thiscall *getMaximumFeature)(unsigned int, const rw::math::vpu::Vector3 *, rw::collision::Feature *);  // 0xc
                unsigned int (__thiscall *createGPInstance)(rw::collision::GPInstance *, const rw::math::vpu::Matrix44Affine *);  // 0x10
                unsigned int (__thiscall *lineSegIntersect)(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Matrix44Affine *, rw::collision::VolumeLineSegIntersectResult *);  // 0x14
                void (__thiscall *release)(void);  // 0x18
                const char * name;  // 0x1c
                unsigned int flags;  // 0x20
            };
            Volume(const rw::collision::Volume *);
            Volume(rw::collision::VolumeType);
            Volume();
            rw::collision::VolumeType GetType();
            const char * GetTypeName();
            float GetRadius();
            void SetRadius(float);
            unsigned int GetGroup();
            void SetGroup(unsigned int);
            unsigned int GetSurface();
            void SetSurface(unsigned int);
            unsigned int IsEnabled();
            void SetEnabled(unsigned int);
            rw::math::vpu::Matrix44Affine * GetRelativeTransform();
            const rw::math::vpu::Matrix44Affine * GetRelativeTransform() const;
            unsigned int GetBBox(const rw::math::vpu::Matrix44Affine *, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            unsigned int CreateGPInstance(rw::collision::GPInstance *, const rw::math::vpu::Matrix44Affine *);
            unsigned int GetInterval(const rw::math::vpu::Vector3 *, rw::collision::Interval *);
            unsigned int GetMaximumFeature(unsigned int, const rw::math::vpu::Vector3 *, rw::collision::Feature *);
            unsigned int LineSegIntersect(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Matrix44Affine *, rw::collision::VolumeLineSegIntersectResult *);
            void Release();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            static unsigned int InitializeVTable();
            static unsigned int ReleaseVTable();
            static rw::collision::Volume::VTable * vTableArray[24];  // static const/member (value not captured)
        protected:
            rw::math::vpu::Matrix44Affine transform;  // 0x0
            rw::collision::Volume::VTable * vTable;  // 0x40
            rw::collision::AggregateSpecificData aggregateData;  // 0x44
            rw::collision::SphereSpecificData sphereData;  // 0x44
            rw::collision::CapsuleSpecificData capsuleData;  // 0x44
            rw::collision::TriangleSpecificData triangleData;  // 0x44
            rw::collision::BoxSpecificData boxData;  // 0x44
            unsigned int sizeOfTargetPointer[8];  // 0x44
            float radius;  // 0x50
            unsigned int groupID;  // 0x54
            unsigned int surfaceID;  // 0x58
            unsigned int m_flags;  // 0x5c
        };

        static_assert(sizeof(Volume) == 0x60, "rw::collision::Volume size mismatch vs pre-release PDB");
    }
}
