#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f6e5, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9ArenaPixelShaderDescriptor
        {
        public:
            unsigned char uvMapping[17];  // 0x0
            unsigned char effect[32];  // 0x11
            unsigned int byteCode[1];  // 0x34  (was [4] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        };

        static_assert(sizeof(D3D9ArenaPixelShaderDescriptor) == 0x38, "rw::graphics::D3D9ArenaPixelShaderDescriptor size mismatch vs pre-release PDB");
    }
}
