#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9ca5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EnumMemberDesc;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class EnumDesc
            {
            public:
                char * name;  // 0x0
                char * help;  // 0x4
                int numMembers;  // 0x8
                rw::audio::core::EnumMemberDesc * pEnumMemberDesc;  // 0xc
            };

            static_assert(sizeof(EnumDesc) == 0x10, "rw::audio::core::EnumDesc size mismatch vs pre-release PDB");
        }
    }
}
