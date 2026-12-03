#pragma once
#include "rw/ResourceDescriptor.h"
#include "rw/graphics/PrimitiveType.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class IndexDescriptor; }}
// Generated from App1.pdb TPI stream - type_index=0x366b4, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace graphics {
        enum PrimitiveType;
    }
}

namespace rw {
    namespace graphics {
        class IndexBuffer
        {
        public:
        class Locked
            {
            public:
                void * indices;  // 0x0
                _D3DFORMAT format;  // 0x4
                unsigned int lockFlags;  // 0x8
            };
        enum Flags {
                FLAGS_NA = -1,
                FLAGS_STATIC = 8,
                FLAGS_DYNAMIC = 520,
                FLAGS_STATIC_READ = 0,
                FLAGS_FORCEENUMSIZEINT = 2147483647,
            };
            static const unsigned int TYPE_STATIC;  // static const/member (value not captured)
            static const unsigned int TYPE_DYNAMIC;  // static const/member (value not captured)
            static const unsigned int TYPE_READ;  // static const/member (value not captured)
            static const unsigned int TYPE_MASK;  // static const/member (value not captured)
            static const unsigned int TYPE_OWND3DBUFFER;  // static const/member (value not captured)
            static rw::ResourceDescriptor GetResourceDescriptor(const rw::graphics::IndexDescriptor *, unsigned int, unsigned int, unsigned int, rw::graphics::PrimitiveType);
            static unsigned int GetAlignment(const rw::graphics::IndexDescriptor *, unsigned int, unsigned int, unsigned int);
            static unsigned int GetSize(const rw::graphics::IndexDescriptor *, unsigned int, unsigned int, unsigned int);
            static rw::graphics::IndexBuffer * Initialize(const rw::Resource *, const rw::graphics::IndexDescriptor *, unsigned int, unsigned int, unsigned int, rw::graphics::PrimitiveType);
            static rw::graphics::IndexBuffer * Initialize(void *, unsigned int, const rw::graphics::IndexDescriptor *, unsigned int, unsigned int, unsigned int, rw::graphics::PrimitiveType);
            void Release();
            rw::graphics::IndexBuffer * Lock(const unsigned int, rw::graphics::IndexBuffer::Locked *);
            rw::graphics::IndexBuffer * Unlock(rw::graphics::IndexBuffer::Locked *);
            unsigned int GetNumIndices();
            unsigned int GetDepth();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            void ComputeMinAndMaxVertex(const unsigned int, const unsigned int, unsigned int *, unsigned int *);
            const rw::graphics::PrimitiveType D3D9GetPrimitiveType();
            const unsigned int D3D9GetNumIndices();
            const unsigned int D3D9GetBaseIndex();
            void D3D9ComputeMinVertexAndVertexRange(const unsigned int, const unsigned int, unsigned int *, unsigned int *);
            void * D3D9GetIB();
            void D3D9SetIB(void *);
            static void D3D9ReleaseResources();
            static void D3D9RestoreResources();
            void * GetDisposableBuffer();
        private:
            IndexBuffer(const rw::graphics::IndexBuffer *);
            IndexBuffer();
            ~IndexBuffer();
            void * m_d3dIB;  // 0x0
            unsigned int m_base;  // 0x4
            unsigned int m_numIndices;  // 0x8
            unsigned int m_usage;  // 0xc
            _D3DFORMAT m_fmt;  // 0x10
            rw::graphics::PrimitiveType m_primType;  // 0x14
            void * m_disposableBuffer;  // 0x18
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IndexBuffer) == 0x1c, "rw::graphics::IndexBuffer size mismatch vs pre-release PDB");
    }
}
