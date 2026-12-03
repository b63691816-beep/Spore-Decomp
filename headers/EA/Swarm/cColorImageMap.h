#pragma once
namespace EA { class RectT_float_; }
namespace EA { namespace Swarm { class cIResources; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cImageMapBase.h"
#include "EA/RectT_float_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x11f8e, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cColorImageMap : public EA::Swarm::cImageMapBase
        {
        public:
            cColorImageMap(const EA::Swarm::cColorImageMap *);
            cColorImageMap();
            virtual ~cColorImageMap();
            virtual void Start();
            virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *);
            void Init(const EA::RectT_float_ *, uint64, bool8, EA::Swarm::cIResources *, bool8);
            float SampleHeight(int, int);
            rw::math::fpu::Vector4Template_float_0_ SampleColorAlpha(int, int);
        protected:
            const unsigned int * mSampleData;  // 0x40
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cColorImageMap) == 0x44, "EA::Swarm::cColorImageMap size mismatch vs pre-release PDB");
    }
}
