#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55e0d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9PixelShaderAddCodeState
        {
        public:
            unsigned int effect;  // 0x0
            unsigned int texcoordIndex;  // 0x4
            unsigned int samplerIndex;  // 0x8
            const unsigned char * uvMapping;  // 0xc
        };

        static_assert(sizeof(D3D9PixelShaderAddCodeState) == 0x10, "rw::graphics::D3D9PixelShaderAddCodeState size mismatch vs pre-release PDB");
    }
}
