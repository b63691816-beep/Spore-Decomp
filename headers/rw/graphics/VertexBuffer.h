#pragma once
#include "rw/graphics/PrimitiveType.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace fpu { class Vector2Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x366b2, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

namespace rw {
    namespace graphics {
        class VertexBuffer
        {
        public:
        enum Life {
                LIFE_NA = -1,
                LIFE_STATIC = 0,
                LIFE_DYNAMIC = 1,
                LIFE_STATIC_READ = 2,
                LIFE_MASK = 3,
                LIFE_USEINMULTISTREAM = 4,
                LIFE_FORCEENUMSIZEINT = 2147483647,
            };
        class Iterator
            {
            public:
                unsigned char * buffer;  // 0x0
                unsigned int stride;  // 0x4
                void Increment();
            };
        class BatchIterator
            {
            public:
                BatchIterator(const rw::graphics::VertexBuffer::BatchIterator *);
                BatchIterator();
                void * GetLockedBuffer();
                void BeginBatch(unsigned int *, rw::graphics::VertexBuffer::Iterator *);
                unsigned int EndBatch();
                void IteratorGoto(rw::graphics::VertexBuffer::Iterator *, unsigned int);
                void D3D9IteratorGoto(rw::graphics::VertexBuffer::Iterator *, unsigned int);
            private:
                void Initialize(void *, const rw::graphics::VertexBuffer *);
                void * m_lockedBuffer;  // 0x0
                const rw::graphics::VertexBuffer * m_vb;  // 0x4
            };
            static const unsigned int TYPE_STATIC;  // static const/member (value not captured)
            static const unsigned int TYPE_DYNAMIC;  // static const/member (value not captured)
            static const unsigned int TYPE_READ;  // static const/member (value not captured)
            static const unsigned int TYPE_MASK;  // static const/member (value not captured)
            static const unsigned int TYPE_USEINMULTISTREAM;  // static const/member (value not captured)
            static const unsigned int TYPE_OWND3DBUFFER;  // static const/member (value not captured)
            static const unsigned int TYPE_MAX;  // static const/member (value not captured)
            static rw::ResourceDescriptor GetResourceDescriptor(const rw::graphics::VertexDescriptor *, const unsigned int, const unsigned int);
            static unsigned int GetAlignment(const rw::graphics::VertexDescriptor *, const unsigned int, const unsigned int);
            static unsigned int GetSize(const rw::graphics::VertexDescriptor *, const unsigned int, const unsigned int);
            static rw::graphics::VertexBuffer * Initialize(const rw::Resource *, const rw::graphics::VertexDescriptor *, const unsigned int, const unsigned int);
            static rw::graphics::VertexBuffer * Initialize(void *, const unsigned int, const rw::graphics::VertexDescriptor *, const unsigned int, const unsigned int);
            void Release();
            rw::graphics::VertexBuffer * Lock(const unsigned int, rw::graphics::VertexBuffer::BatchIterator *, unsigned int *, unsigned int, unsigned int);
            rw::graphics::VertexBuffer * Unlock();
            const unsigned int GetNumVertices();
            const rw::graphics::VertexDescriptor * GetVertexDescriptor();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            static const unsigned int GetMaxVertices();
            static rw::ResourceDescriptor D3D9GetResourceDescriptor(const unsigned int, const unsigned int);
            static rw::ResourceDescriptor D3D9GetResourceDescriptor();
            static rw::graphics::VertexBuffer * D3D9Initialize(const rw::Resource *, const unsigned int, const unsigned int);
            void * D3D9Lock(const unsigned int, const unsigned int, const unsigned int);
            void D3D9SetVertexDescriptor(const rw::graphics::VertexDescriptor *);
            const rw::graphics::VertexDescriptor * D3D9GetVertexDescriptor();
            const unsigned int D3D9GetBase();
            void * D3D9GetLockedVertices();
            void * D3D9GetVB();
            void D3D9SetVB(void *);
            static void D3D9ReleaseResources();
            static void D3D9RestoreResources();
            void * GetDisposableBuffer();
            static void D3D9IteratorWriteArray(rw::graphics::VertexBuffer::Iterator *, const void *, unsigned int, unsigned int, unsigned int, unsigned int);
            static void D3D9IteratorCalculateTangents(rw::graphics::VertexBuffer::Iterator *, rw::graphics::VertexBuffer::Iterator *, rw::graphics::VertexBuffer::Iterator *, unsigned int, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector2Template_float_0_ *, const unsigned short *, unsigned int, rw::graphics::PrimitiveType, unsigned int);
        private:
            VertexBuffer(const rw::graphics::VertexBuffer *);
            VertexBuffer();
            ~VertexBuffer();
            const rw::graphics::VertexDescriptor * m_desc;  // 0x0
            void * m_d3dVB;  // 0x4
            unsigned int m_base;  // 0x8
            unsigned int m_numVertices;  // 0xc
            unsigned int m_usage;  // 0x10
            unsigned char m_stride;  // 0x14
            unsigned char m_lockFlags;  // 0x15
            unsigned short m_pad0;  // 0x16
            void * m_disposableBuffer;  // 0x18
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VertexBuffer) == 0x1c, "rw::graphics::VertexBuffer size mismatch vs pre-release PDB");
    }
}
