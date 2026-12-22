#pragma once
#include "rw/graphics/D3D9FreeList.h"
// Generated from App1.pdb TPI stream - type_index=0x5dcc, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class IndexBufferManager
        {
        public:
        class CreatedIBEntry
            {
            public:
                IDirect3DIndexBuffer9 * d3dIndexBuffer;  // 0x0
                rw::graphics::IndexBufferManager::CreatedIBEntry * next;  // 0x4
            };
        class AvailableBlockEntry
            {
            public:
                unsigned int freeOffset;  // 0x0
                unsigned int byteSizeRemaining;  // 0x4
                IDirect3DIndexBuffer9 * d3dIndexBuffer;  // 0x8
                rw::graphics::IndexBufferManager::AvailableBlockEntry * next;  // 0xc
                rw::graphics::IndexBufferManager::AvailableBlockEntry * prev;  // 0x10
            };
        class StrideUsageEntry
            {
            public:
                unsigned short stride;  // 0x0
                unsigned short usage;  // 0x2
                rw::graphics::IndexBufferManager::AvailableBlockEntry * availableList;  // 0x4
                rw::graphics::IndexBufferManager::CreatedIBEntry * createdList;  // 0x8
                rw::graphics::IndexBufferManager::StrideUsageEntry * next;  // 0xc
            };
            static void SetDefaultSize(unsigned int);
            static unsigned int GetDefaultSize();
            static unsigned int Initialize();
            static void Release();
            static HRESULT Allocate(const unsigned int, const unsigned int, const unsigned int, const unsigned int, IDirect3DIndexBuffer9 * *, unsigned int *);
            static void Free(const unsigned int, const unsigned int, const unsigned int, IDirect3DIndexBuffer9 *, const unsigned int);
        protected:
            IndexBufferManager(const rw::graphics::IndexBufferManager *);
            IndexBufferManager();
            ~IndexBufferManager();
            static unsigned int s_defaultSizeOfD3DResource;  // static const/member (value not captured)
            static rw::graphics::D3D9FreeList s_StrideUsageFreeList;  // static const/member (value not captured)
            static rw::graphics::IndexBufferManager::StrideUsageEntry * s_StrideUsageFirstEntry;  // static const/member (value not captured)
            static rw::graphics::D3D9FreeList s_AvailableBlockFreeList;  // static const/member (value not captured)
            static rw::graphics::D3D9FreeList s_CreatedIBFreeList;  // static const/member (value not captured)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IndexBufferManager) == 0x1, "rw::graphics::IndexBufferManager size mismatch vs pre-release PDB");
    }
}
