#pragma once
namespace rw { namespace graphics { class CompiledState; }}
// Generated from App1.pdb TPI stream - type_index=0x462bf, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class DirectDispatch
        {
        public:
            static unsigned int Initialize();
            static void Release();
            static unsigned int GetMinVerticesBatch(const rw::graphics::CompiledState *);
            static unsigned int GetMaxVerticesBatch(const rw::graphics::CompiledState *);
            static void Begin(rw::graphics::CompiledState *, unsigned int *);
            static void EndBatch();
            static void End();
            static void D3D9SetVertexBufferSize(unsigned int);
        private:
            static void * D3D9BeginBatch(unsigned int);
            static unsigned int m_stride;  // static const/member (value not captured)
            static unsigned int m_numVertices;  // static const/member (value not captured)
            static unsigned int m_offset;  // static const/member (value not captured)
            static unsigned int m_currentVertex;  // static const/member (value not captured)
            static void * m_d3dVB;  // static const/member (value not captured)
            static unsigned int m_vertexBufferSize;  // static const/member (value not captured)
        };

        static_assert(sizeof(DirectDispatch) == 0x1, "rw::graphics::DirectDispatch size mismatch vs pre-release PDB");
    }
}
