#pragma once
#include "rw/graphics/D3D9FreeList.h"
namespace rw { namespace graphics { class VertexBuffer; }}
// Generated from App1.pdb TPI stream - type_index=0x5e34, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class DynamicVertexBufferManager
        {
        public:
        class VBListEntry
            {
            public:
                IDirect3DVertexBuffer9 * d3dVertexBuffer;  // 0x0
                unsigned int byteSize;  // 0x4
                unsigned int isUsed;  // 0x8
                rw::graphics::VertexBuffer * owner;  // 0xc
                rw::graphics::DynamicVertexBufferManager::VBListEntry * next;  // 0x10
            };
        class InternalVBDetail
            {
            public:
                IDirect3DVertexBuffer9 * d3dVertexBuffer;  // 0x0
                unsigned int byteSize;  // 0x4
                unsigned int freeOffset;  // 0x8
            };
            static void SetMaxSize(unsigned int);
            static unsigned int GetMaxSize();
            static unsigned int Initialize();
            static void Release();
            static HRESULT Allocate(const unsigned int, IDirect3DVertexBuffer9 * *, rw::graphics::VertexBuffer *);
            static void Free(IDirect3DVertexBuffer9 *);
            static HRESULT Lock(unsigned int, unsigned int, IDirect3DVertexBuffer9 * *, void * *, unsigned int *);
            static HRESULT Unlock(IDirect3DVertexBuffer9 *);
            static void ForceDiscard();
            static void ReleaseResources();
            static void RestoreResources();
        protected:
            DynamicVertexBufferManager(const rw::graphics::DynamicVertexBufferManager *);
            DynamicVertexBufferManager();
            ~DynamicVertexBufferManager();
            static rw::graphics::D3D9FreeList s_VBFreeList;  // static const/member (value not captured)
            static rw::graphics::DynamicVertexBufferManager::VBListEntry * s_VBFirstEntry;  // static const/member (value not captured)
            static const unsigned int s_numBuffers;  // static const/member (value not captured)
            static unsigned int s_maxSizeOfD3DResource;  // static const/member (value not captured)
            static unsigned int s_currentBuffer;  // static const/member (value not captured)
            static rw::graphics::DynamicVertexBufferManager::InternalVBDetail s_internalVB[48];  // static const/member (value not captured)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DynamicVertexBufferManager) == 0x1, "rw::graphics::DynamicVertexBufferManager size mismatch vs pre-release PDB");
    }
}
