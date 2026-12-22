#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f6e7, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        namespace {
            class rwg_D3D9PixelShaderItemDesc
            {
            public:
                unsigned char uvMapping[17];  // 0x0
                unsigned char effect[32];  // 0x11
                void * pixelShader;  // 0x34
                unsigned int renderFrame;  // 0x38
                unsigned int external;  // 0x3c
                unsigned int arenaID;  // 0x40
            };

            static_assert(sizeof(rwg_D3D9PixelShaderItemDesc) == 0x44, "rw::graphics::rwg_D3D9PixelShaderItemDesc size mismatch vs pre-release PDB");
        }
    }
}
