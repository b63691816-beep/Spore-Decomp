#pragma once
#include "EA/UTFWin/PrimitiveType3D.h"
// Generated from App1.pdb TPI stream - type_index=0x4f9a9, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        enum PrimitiveType3D;
    }
}
namespace rw {
    namespace graphics {
        class CompiledState;
    }
}
namespace rw {
    namespace graphics {
        class IndexBuffer;
    }
}
namespace rw {
    namespace graphics {
        class Mesh;
    }
}
namespace rw {
    namespace graphics {
        class Shader;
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
    namespace UTFWin {
        class ImmediateModeEx
        {
        public:
        enum __unnamed {
                kMaxVertices = 4096,
                kMaxVerticesTriList = 4095,
                kMaxVerticesLineList = 4096,
                kMaxVerticesQuadList = 4096,
                kMaxQuads = 1024,
            };
        class Vertex
            {
            public:
                float x;  // 0x0
                float y;  // 0x4
                unsigned int c;  // 0x8
                unsigned int selectors;  // 0xc
                float u;  // 0x10
                float v;  // 0x14
                Vertex(float, float, const unsigned int, float, float, unsigned int);
            };
            bool8 Init(unsigned int, unsigned int);
            void Shutdown();
            rw::graphics::CompiledState * GetCompiledState();
            bool8 Begin();
            void * BeginBatch(EA::UTFWin::PrimitiveType3D, unsigned int);
            void EndBatch();
            void End();
        protected:
            const rw::graphics::Shader * mpShader;  // 0x0
            rw::graphics::CompiledState * mpCompiledState;  // 0x4
            rw::graphics::VertexDescriptor * mpVxDesc;  // 0x8
            EA::UTFWin::PrimitiveType3D mPrimType;  // 0xc
            unsigned int mNextVertex;  // 0x10
            unsigned int mPrimVxCount;  // 0x14
            rw::graphics::VertexBuffer * mpVxBuf;  // 0x18
            rw::graphics::IndexBuffer * mpIdxBuf;  // 0x1c
            rw::graphics::Mesh * mpDummyMesh;  // 0x20
        };

        static_assert(sizeof(ImmediateModeEx) == 0x24, "EA::UTFWin::ImmediateModeEx size mismatch vs pre-release PDB");
    }
}
