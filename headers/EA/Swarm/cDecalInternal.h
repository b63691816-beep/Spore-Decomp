#pragma once
#include "EA/Swarm/cDecal.h"
#include "eastl/intrusive_list_node.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x58315, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cQuadSet;
    }
}

namespace EA {
    namespace Swarm {
        class cDecalInternal : public eastl::intrusive_list_node, public EA::Swarm::cDecal
        {
        public:
            float mSurfaceOffset;  // 0x70
            rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0x74
            rw::math::fpu::Vector3Template_float_0_ mAxisU;  // 0x80
            rw::math::fpu::Vector3Template_float_0_ mAxisV;  // 0x8c
            EA::Swarm::cQuadSet * mQuadSet;  // 0x98
            int mSlot;  // 0x9c
            unsigned short mLastModCount;  // 0xa0
            cDecalInternal(const EA::Swarm::cDecalInternal *);
            cDecalInternal();
            ~cDecalInternal();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDecalInternal) == 0xa4, "EA::Swarm::cDecalInternal size mismatch vs pre-release PDB");
    }
}
