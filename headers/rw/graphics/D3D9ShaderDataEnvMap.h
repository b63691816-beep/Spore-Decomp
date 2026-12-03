#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f7ae, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBRealTag;

namespace rw {
    namespace graphics {
        class D3D9ShaderDataEnvMap
        {
        public:
            RwRGBRealTag color;  // 0x0
            unsigned int modulateBaseTexture;  // 0xc
        };

        static_assert(sizeof(D3D9ShaderDataEnvMap) == 0x10, "rw::graphics::D3D9ShaderDataEnvMap size mismatch vs pre-release PDB");
    }
}
