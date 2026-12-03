#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class VertexBuffer; }}
#include "rw/graphics/EmbeddedMesh.h"
// Generated from App1.pdb TPI stream - type_index=0x5cb9, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Mesh : public rw::graphics::EmbeddedMesh
        {
        public:
            void Release();
            rw::ResourceDescriptor GetInstanceResourceDescriptor();
            const unsigned int GetInstanceAlignment();
            rw::graphics::Mesh * Clone(const rw::Resource *);
            rw::graphics::Mesh * Clone(void *);
            void Dispatch();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            static rw::ResourceDescriptor GetResourceDescriptor(const unsigned int);
            static unsigned int GetAlignment(const unsigned int);
            static unsigned int GetSize(const unsigned int);
            static rw::graphics::Mesh * Initialize(const rw::Resource *, const unsigned int);
            static rw::graphics::Mesh * Initialize(void *, const unsigned int, const unsigned int);
            void DispatchNoSync();
            void DispatchAgainNoSync();
            void DispatchAgain();
            static void D3D9DispatchDirectUnindexedOneStreamRange(rw::graphics::VertexBuffer *, const unsigned int, const unsigned int, const unsigned int);
            static HRESULT D3D9DispatchVBDirect(IDirect3DVertexBuffer9 *, unsigned int, unsigned int, unsigned int);
            static void D3D9ResetStreams();
            void D3D9DispatchAgain();
            void D3D9DispatchNoSync();
            void D3D9DispatchAgainNoSync();
        private:
            Mesh(const rw::graphics::Mesh *);
            Mesh();
            ~Mesh();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Mesh) == 0x28, "rw::graphics::Mesh size mismatch vs pre-release PDB");
    }
}
