#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace collision { class Feature; }}
namespace rw { namespace collision { class GPInstance; }}
namespace rw { namespace collision { class Interval; }}
namespace rw { namespace collision { class VolumeLineSegIntersectResult; }}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/collision/Volume.h"
// Generated from App1.pdb TPI stream - type_index=0x15f36, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class SphereVolume : public rw::collision::Volume
        {
        protected:
            SphereVolume(const rw::collision::SphereVolume *);
            SphereVolume(float);
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(float);
            static rw::collision::SphereVolume * Initialize(const rw::Resource *, float);
            unsigned int GetBBox(const rw::math::vpu::Matrix44Affine *, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            unsigned int CreateGPInstance(rw::collision::GPInstance *, const rw::math::vpu::Matrix44Affine *);
            unsigned int GetInterval(const rw::math::vpu::Vector3 *, rw::collision::Interval *);
            unsigned int GetMaximumFeature(unsigned int, const rw::math::vpu::Vector3 *, rw::collision::Feature *);
            unsigned int LineSegIntersect(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Matrix44Affine *, rw::collision::VolumeLineSegIntersectResult *);
            void Release();
        };

        static_assert(sizeof(SphereVolume) == 0x60, "rw::collision::SphereVolume size mismatch vs pre-release PDB");
    }
}
