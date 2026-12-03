#pragma once
namespace rw { namespace graphics { class D3D9PixelShaderAddCodeState; }}
// Generated from App1.pdb TPI stream - type_index=0x5f6e3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9PixelShaderEffectDefinition
        {
        public:
            unsigned int inputTypeFlags;  // 0x0
            unsigned int outputTypeFlags;  // 0x4
            char * (__near_c *addGlobals)(char *, unsigned int, unsigned int, unsigned int);  // 0x8
            char * (__near_c *addCode)(char *, const rw::graphics::D3D9PixelShaderAddCodeState *);  // 0xc
        };

        static_assert(sizeof(D3D9PixelShaderEffectDefinition) == 0x10, "rw::graphics::D3D9PixelShaderEffectDefinition size mismatch vs pre-release PDB");
    }
}
