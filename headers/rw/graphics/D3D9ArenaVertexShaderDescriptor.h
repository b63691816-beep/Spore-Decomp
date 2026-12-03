#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f6c5, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9ArenaVertexShaderDescriptor
        {
        public:
            unsigned char effect[32];  // 0x0
            unsigned int byteCode[1];  // 0x20  (was [4] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        };

        static_assert(sizeof(D3D9ArenaVertexShaderDescriptor) == 0x24, "rw::graphics::D3D9ArenaVertexShaderDescriptor size mismatch vs pre-release PDB");
    }
}
