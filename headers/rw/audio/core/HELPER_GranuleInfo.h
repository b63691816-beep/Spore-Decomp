#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f0d6, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_GranuleInfo
            {
            public:
                unsigned short part2And3Length;  // 0x0
                unsigned short bigValues;  // 0x2
                unsigned short scaleFacCompress;  // 0x4
                unsigned char globalGain;  // 0x6
                unsigned char windowSwitchingFlag;  // 0x7
                unsigned char blockType;  // 0x8
                unsigned char mixedBlockFlag;  // 0x9
                unsigned char region0Count;  // 0xa
                unsigned char region1Count;  // 0xb
                unsigned char tableSelect[3];  // 0xc
                unsigned char count1TableSelect;  // 0xf
                unsigned char subBlockGain[3];  // 0x10
                unsigned char preFlag;  // 0x13
                unsigned int scaleFacScale;  // 0x14
            };

            static_assert(sizeof(HELPER_GranuleInfo) == 0x18, "rw::audio::core::HELPER_GranuleInfo size mismatch vs pre-release PDB");
        }
    }
}
