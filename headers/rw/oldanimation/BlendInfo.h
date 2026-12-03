#pragma once
#include "rw/oldanimation/ControllerFormat.h"
// Generated from App1.pdb TPI stream - type_index=0x5f812, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class BlendInfo
        {
        public:
            unsigned int m_typeID;  // 0x0
            void (__near_c *m_BlendCallBack)(unsigned int, rw::oldanimation::ControllerFormat, unsigned int, rw::oldanimation::ControllerFormat, unsigned int, rw::oldanimation::ControllerFormat, float, unsigned int *);  // 0x4
            void (__near_c *m_SameBlendCallBack)(unsigned int, unsigned int, unsigned int, rw::oldanimation::ControllerFormat, float);  // 0x8
        };

        static_assert(sizeof(BlendInfo) == 0xc, "rw::oldanimation::BlendInfo size mismatch vs pre-release PDB");
    }
}
