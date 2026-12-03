#pragma once
// Generated from App1.pdb TPI stream - type_index=0x452ea, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class QuatRealFormat
        {
        public:
            unsigned char m_numQuats;  // 0x0
            unsigned char m_numReals;  // 0x1
            unsigned char m_pad[2];  // 0x2
        };

        static_assert(sizeof(QuatRealFormat) == 0x4, "rw::oldanimation::QuatRealFormat size mismatch vs pre-release PDB");
    }
}
