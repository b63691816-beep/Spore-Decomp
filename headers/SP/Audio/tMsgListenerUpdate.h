#pragma once
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x10fea, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class tMsgListenerUpdate
        {
        public:
            rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0x0
            rw::math::fpu::Matrix33Template_float_0_ mOrientation;  // 0xc
            tMsgListenerUpdate(const SP::Audio::tMsgListenerUpdate *);
            tMsgListenerUpdate();
        };

        static_assert(sizeof(tMsgListenerUpdate) == 0x30, "SP::Audio::tMsgListenerUpdate size mismatch vs pre-release PDB");
    }
}
