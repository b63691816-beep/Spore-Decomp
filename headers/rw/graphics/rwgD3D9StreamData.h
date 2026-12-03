#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6d1c, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IDirect3DVertexBuffer9;

namespace rw {
    namespace graphics {
        class rwgD3D9StreamData
        {
        public:
            IDirect3DVertexBuffer9 * d3dVB;  // 0x0
            unsigned int offset;  // 0x4
            unsigned int stride;  // 0x8
        };

        static_assert(sizeof(rwgD3D9StreamData) == 0xc, "rw::graphics::rwgD3D9StreamData size mismatch vs pre-release PDB");
    }
}
