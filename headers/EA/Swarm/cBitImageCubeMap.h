#pragma once
namespace EA { class RectT_float_; }
namespace EA { namespace Swarm { class cIResources; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cImageMapBase.h"
#include "EA/RectT_float_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x11fb1, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBitImageCubeMap : public EA::Swarm::cImageMapBase
        {
        public:
            cBitImageCubeMap(const EA::Swarm::cBitImageCubeMap *);
            cBitImageCubeMap();
            virtual ~cBitImageCubeMap();
            virtual void Start();
            virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *);
            void Init(const EA::RectT_float_ *, uint64, bool8, EA::Swarm::cIResources *);
            float Sample(int, int, int);
        protected:
            const unsigned char * mSampleData;  // 0x40
            int mStride;  // 0x44
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cBitImageCubeMap) == 0x48, "EA::Swarm::cBitImageCubeMap size mismatch vs pre-release PDB");
    }
}
