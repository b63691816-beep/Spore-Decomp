#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f6c3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9VertexShaderEffectDefinition
        {
        public:
            unsigned int inputElementTypeFlags;  // 0x0
            unsigned int outputElementTypeFlags;  // 0x4
            char * (__near_c *addGlobals)(char *, unsigned int, unsigned int);  // 0x8
            char * (__near_c *addCode)(char *, unsigned int, unsigned int);  // 0xc
        };

        static_assert(sizeof(D3D9VertexShaderEffectDefinition) == 0x10, "rw::graphics::D3D9VertexShaderEffectDefinition size mismatch vs pre-release PDB");
    }
}
