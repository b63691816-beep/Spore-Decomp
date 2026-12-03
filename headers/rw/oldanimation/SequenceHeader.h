#pragma once
// Generated from App1.pdb TPI stream - type_index=0x440fe, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class SequenceHeader
        {
        public:
            unsigned int m_offset;  // 0x0
            unsigned int m_keyframeSize;  // 0x4
            unsigned int m_format;  // 0x8
        };

        static_assert(sizeof(SequenceHeader) == 0xc, "rw::oldanimation::SequenceHeader size mismatch vs pre-release PDB");
    }
}
