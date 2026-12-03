#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa2e8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Layer3SideInfo
            {
            public:
        class __unnamed
                {
                public:
                    unsigned char scfsi[4];  // 0x0
                };
                unsigned int mainDataBegin;  // 0x0
                rw::audio::core::Layer3SideInfo::__unnamed ch[2];  // 0x4  (was [8] in PDB dump: dim was bytes, sizeof(__unnamed)=4)
            };

            static_assert(sizeof(Layer3SideInfo) == 0xc, "rw::audio::core::Layer3SideInfo size mismatch vs pre-release PDB");
        }
    }
}
