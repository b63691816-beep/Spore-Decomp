#pragma once
#include "rw/graphics/D3D9FreeList.h"
// Generated from App1.pdb TPI stream - type_index=0x5deb, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class VertexBufferManager
        {
        public:
        class CreatedVBEntry
            {
            public:
                IDirect3DVertexBuffer9 * d3dVertexBuffer;  // 0x0
                rw::graphics::VertexBufferManager::CreatedVBEntry * next;  // 0x4
            };
        class AvailableBlockEntry
            {
            public:
                unsigned int freeOffset;  // 0x0
                unsigned int byteSizeRemaining;  // 0x4
                IDirect3DVertexBuffer9 * d3dVertexBuffer;  // 0x8
                rw::graphics::VertexBufferManager::AvailableBlockEntry * next;  // 0xc
                rw::graphics::VertexBufferManager::AvailableBlockEntry * prev;  // 0x10
                unsigned int Check();
            };
        class StrideUsageEntry
            {
            public:
                unsigned short stride;  // 0x0
                unsigned short usage;  // 0x2
                rw::graphics::VertexBufferManager::AvailableBlockEntry * availableList;  // 0x4
                rw::graphics::VertexBufferManager::CreatedVBEntry * createdList;  // 0x8
                rw::graphics::VertexBufferManager::StrideUsageEntry * next;  // 0xc
                unsigned int Check();
            };
            static void SetDefaultSize(unsigned int);
            static unsigned int GetDefaultSize();
            static unsigned int Initialize();
            static void Release();
            static HRESULT Allocate(const unsigned int, const unsigned int, const unsigned int, const unsigned int, IDirect3DVertexBuffer9 * *, unsigned int *);
            static void Free(const unsigned int, const unsigned int, const unsigned int, IDirect3DVertexBuffer9 *, const unsigned int);
        protected:
            VertexBufferManager(const rw::graphics::VertexBufferManager *);
            VertexBufferManager();
            ~VertexBufferManager();
            static unsigned int Check();
            static unsigned int s_defaultSizeOfD3DResource;  // static const/member (value not captured)
            static rw::graphics::D3D9FreeList s_StrideUsageFreeList;  // static const/member (value not captured)
            static rw::graphics::VertexBufferManager::StrideUsageEntry * s_StrideUsageFirstEntry;  // static const/member (value not captured)
            static rw::graphics::D3D9FreeList s_AvailableBlockFreeList;  // static const/member (value not captured)
            static rw::graphics::D3D9FreeList s_CreatedVBFreeList;  // static const/member (value not captured)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VertexBufferManager) == 0x1, "rw::graphics::VertexBufferManager size mismatch vs pre-release PDB");
    }
}
