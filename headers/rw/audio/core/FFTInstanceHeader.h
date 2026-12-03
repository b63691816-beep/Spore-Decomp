#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5efa2, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class FFTInstanceHeader
            {
            public:
                int nOrder;  // 0x0
                int tableLength;  // 0x4
                int nLength;  // 0x8
                int cosTableOffset;  // 0xc
                int sinTableOffset;  // 0x10
                int bitRevTableOffset;  // 0x14
            };

            static_assert(sizeof(FFTInstanceHeader) == 0x18, "rw::audio::core::FFTInstanceHeader size mismatch vs pre-release PDB");
        }
    }
}
