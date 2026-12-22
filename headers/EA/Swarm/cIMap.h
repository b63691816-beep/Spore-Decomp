#pragma once
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xf54e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIMap
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual void Start() = 0;
            virtual void Finish() = 0;
            virtual unsigned int ModificationCount() = 0;
            virtual void GetBounds(EA::Swarm::cBoundingBox *) = 0;
            virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            virtual bool8 InWorldSpace() = 0;
            virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            cIMap(const EA::Swarm::cIMap *);
            cIMap();
        };

        static_assert(sizeof(cIMap) == 0x4, "EA::Swarm::cIMap size mismatch vs pre-release PDB");
    }
}
