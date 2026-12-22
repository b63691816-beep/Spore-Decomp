#pragma once
#include "rw/graphics/PrimitiveType.h"
// Generated from App1.pdb TPI stream - type_index=0x5c96, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class IndexBuffer;
    }
}
namespace rw {
    namespace graphics {
        enum PrimitiveType;
    }
}
namespace rw {
    namespace graphics {
        class VertexBuffer;
    }
}

namespace rw {
    namespace graphics {
        class EmbeddedMesh
        {
        public:
            unsigned int SetVertexBuffer(rw::graphics::VertexBuffer *, const unsigned int);
            unsigned int SetVertexBuffer(const unsigned int, rw::graphics::VertexBuffer *);
            rw::graphics::VertexBuffer * GetVertexBuffer(const unsigned int);
            const unsigned int GetNumVertexBuffers();
            unsigned int GetNumVertexElements();
            const unsigned int GetInstanceSize();
            static unsigned int AreEqual(const rw::graphics::EmbeddedMesh *, const rw::graphics::EmbeddedMesh *);
            void SetIndexBuffer(rw::graphics::IndexBuffer *);
            rw::graphics::IndexBuffer * GetIndexBuffer();
            void SetMinAndMaxVertexIndex(const unsigned int, const unsigned int);
            unsigned int GetMinVertexIndex();
            unsigned int GetMaxVertexIndex();
            void D3D9SetPrimitiveTypeCache(rw::graphics::PrimitiveType);
            unsigned int D3D9GetNumElements();
            const unsigned int D3D9GetInstanceSize();
            static unsigned int D3D9AreEqual(const rw::graphics::EmbeddedMesh *, const rw::graphics::EmbeddedMesh *);
            void SetStart(const unsigned int);
            unsigned int GetStart();
            void SetNumIndices(const unsigned int);
            unsigned int GetNumIndices();
            void D3D9SetMinVertex(const unsigned int);
            unsigned int D3D9GetMinVertex();
            void D3D9SetVertexRange(const unsigned int);
            unsigned int D3D9GetVertexRange();
        protected:
            unsigned int D3D9RecalculatePrimCount(rw::graphics::PrimitiveType);
            unsigned int m_instancedSize;  // 0x0
            rw::graphics::PrimitiveType m_primTypeCache;  // 0x4
            rw::graphics::IndexBuffer * m_indexBuffer;  // 0x8
            unsigned int m_primCount;  // 0xc
            unsigned int m_numVertexBuffers;  // 0x10
            unsigned int m_start;  // 0x14
            unsigned int m_numIndices;  // 0x18
            unsigned int m_minVertex;  // 0x1c
            unsigned int m_vertexRange;  // 0x20
            rw::graphics::VertexBuffer * m_vertexBuffer[1];  // 0x24  (was [4] in PDB dump: dim was bytes, sizeof(rw::graphics::VertexBuffer *)=4)
        };

        static_assert(sizeof(EmbeddedMesh) == 0x28, "rw::graphics::EmbeddedMesh size mismatch vs pre-release PDB");
    }
}
