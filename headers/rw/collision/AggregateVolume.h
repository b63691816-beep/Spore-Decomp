#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace collision { class Aggregate; }}
namespace rw { namespace collision { class Feature; }}
namespace rw { namespace collision { class GPInstance; }}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/collision/Volume.h"
// Generated from App1.pdb TPI stream - type_index=0x1600b, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class AggregateVolume : public rw::collision::Volume
        {
        protected:
            AggregateVolume(const rw::collision::AggregateVolume *);
            AggregateVolume(rw::collision::Aggregate *);
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(rw::collision::Aggregate *);
            static rw::collision::AggregateVolume * Initialize(const rw::Resource *, rw::collision::Aggregate *);
            void SetAggregate(rw::collision::Aggregate *);
            rw::collision::Aggregate * GetAggregate();
            unsigned int GetBBox(const rw::math::vpu::Matrix44Affine *, unsigned int, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            unsigned int CreateGPInstance(rw::collision::GPInstance *, const rw::math::vpu::Matrix44Affine *);
            unsigned int GetMaximumFeature(unsigned int, const rw::math::vpu::Vector3 *, rw::collision::Feature *);
            void Release();
        };

        static_assert(sizeof(AggregateVolume) == 0x60, "rw::collision::AggregateVolume size mismatch vs pre-release PDB");
    }
}
