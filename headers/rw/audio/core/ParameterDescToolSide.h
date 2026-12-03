#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9ca7, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EnumDesc;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class ParameterDescToolSide
            {
            public:
                char * pNameCpp;  // 0x0
                char * pNameSaf;  // 0x4
                char * help;  // 0x8
                char * units;  // 0xc
                double defaultValue;  // 0x10
                double minValue;  // 0x18
                double maxValue;  // 0x20
                rw::audio::core::EnumDesc * pEnumDesc;  // 0x28
            };

            static_assert(sizeof(ParameterDescToolSide) == 0x30, "rw::audio::core::ParameterDescToolSide size mismatch vs pre-release PDB");
        }
    }
}
