#pragma once
// Generated from App1.pdb TPI stream - type_index=0x452e3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class QuatPosFormat
        {
        public:
            unsigned char m_hasQuat;  // 0x0
            unsigned char m_hasPos;  // 0x1
            unsigned char m_pad[2];  // 0x2
        };

        static_assert(sizeof(QuatPosFormat) == 0x4, "rw::oldanimation::QuatPosFormat size mismatch vs pre-release PDB");
    }
}
