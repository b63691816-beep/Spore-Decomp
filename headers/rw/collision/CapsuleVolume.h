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
// Generated from App1.pdb TPI stream - type_index=0x15f4d, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class CapsuleVolume : public rw::collision::Volume
        {
        protected:
            CapsuleVolume(const rw::collision::CapsuleVolume *);
            CapsuleVolume(float, float);
            CapsuleVolume();
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(float, float);
            static rw::collision::CapsuleVolume * Initialize(const rw::Resource *, float, float);
            float GetHalfHeight();
            void SetHalfHeight(const float);
            unsigned int GetBBox(const rw::math::vpu::Matrix44Affine *, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            unsigned int CreateGPInstance(rw::collision::GPInstance *, const rw::math::vpu::Matrix44Affine *);
            unsigned int GetInterval(const rw::math::vpu::Vector3 *, rw::collision::Interval *);
            unsigned int GetMaximumFeature(unsigned int, const rw::math::vpu::Vector3 *, rw::collision::Feature *);
            unsigned int LineSegIntersect(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Matrix44Affine *, rw::collision::VolumeLineSegIntersectResult *);
            void Release();
        };

        static_assert(sizeof(CapsuleVolume) == 0x60, "rw::collision::CapsuleVolume size mismatch vs pre-release PDB");
    }
}
