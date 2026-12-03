#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4af24, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class IndexBuffer;
    }
}
namespace rw {
    namespace graphics {
        class IndexDescriptor;
    }
}
namespace rw {
    namespace graphics {
        class Mesh;
    }
}
namespace rw {
    namespace graphics {
        class RenderObject;
    }
}
namespace rw {
    namespace graphics {
        class VertexBuffer;
    }
}
namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

namespace EA {
    namespace Text {
        class RenderObjectRW
        {
        public:
            RenderObjectRW();
            ~RenderObjectRW();
            rw::graphics::VertexDescriptor * mpVD;  // 0x0
            rw::graphics::IndexDescriptor * mpID;  // 0x4
            rw::graphics::VertexBuffer * mpVB;  // 0x8
            rw::graphics::IndexBuffer * mpIB;  // 0xc
            rw::graphics::Mesh * mpM;  // 0x10
            rw::graphics::RenderObject * mpRO;  // 0x14
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RenderObjectRW) == 0x18, "EA::Text::RenderObjectRW size mismatch vs pre-release PDB");
    }
}
