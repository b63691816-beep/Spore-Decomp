#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f6c7, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        namespace {
            class rwg_D3D9VertexShaderItemDesc
            {
            public:
                unsigned char effect[32];  // 0x0
                void * vertexShader;  // 0x20
                unsigned int renderFrame;  // 0x24
                unsigned int external;  // 0x28
                unsigned int arenaID;  // 0x2c
            };

            static_assert(sizeof(rwg_D3D9VertexShaderItemDesc) == 0x30, "rw::graphics::rwg_D3D9VertexShaderItemDesc size mismatch vs pre-release PDB");
        }
    }
}
