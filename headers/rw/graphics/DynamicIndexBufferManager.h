#pragma once
#include "rw/graphics/D3D9FreeList.h"
namespace rw { namespace graphics { class IndexBuffer; }}
// Generated from App1.pdb TPI stream - type_index=0x5e17, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class DynamicIndexBufferManager
        {
        public:
        enum Stride {
                STRIDE_16 = 0,
                STRIDE_32 = 1,
                STRIDE_NUM = 2,
                STRIDE_FORCEENUMSIZEINT = 2147483647,
            };
        class InternalIBDetail
            {
            public:
                IDirect3DIndexBuffer9 * d3dIndexBuffer;  // 0x0
                unsigned int byteSize;  // 0x4
                unsigned int freeOffset;  // 0x8
            };
        class IBListEntry
            {
            public:
                IDirect3DIndexBuffer9 * d3dIndexBuffer;  // 0x0
                unsigned int byteSize;  // 0x4
                unsigned int isUsed;  // 0x8
                rw::graphics::IndexBuffer * owner;  // 0xc
                rw::graphics::DynamicIndexBufferManager::IBListEntry * next;  // 0x10
            };
            static void SetMaxNumIndices(unsigned int);
            static unsigned int GetMaxNumIndices();
            static unsigned int Initialize();
            static void Release();
            static HRESULT Allocate(const unsigned int, _D3DFORMAT, IDirect3DIndexBuffer9 * *, rw::graphics::IndexBuffer *);
            static void Free(IDirect3DIndexBuffer9 *);
            static HRESULT Lock(_D3DFORMAT, unsigned int, IDirect3DIndexBuffer9 * *, void * *, unsigned int *);
            static HRESULT Unlock(IDirect3DIndexBuffer9 *);
            static void ForceDiscard();
            static void ReleaseResources();
            static void RestoreResources();
        protected:
            DynamicIndexBufferManager(const rw::graphics::DynamicIndexBufferManager *);
            DynamicIndexBufferManager();
            ~DynamicIndexBufferManager();
            static rw::graphics::D3D9FreeList s_IBFreeList[40];  // static const/member (value not captured)
            static rw::graphics::DynamicIndexBufferManager::IBListEntry * s_IBFirstEntry[8];  // static const/member (value not captured)
            static const unsigned int s_num16bitBuffers;  // static const/member (value not captured)
            static const unsigned int s_num32bitBuffers;  // static const/member (value not captured)
            static unsigned int s_maxNumberIndicesInD3DResource;  // static const/member (value not captured)
            static unsigned int s_currentBuffer[8];  // static const/member (value not captured)
            static rw::graphics::DynamicIndexBufferManager::InternalIBDetail s_internalIB[48];  // static const/member (value not captured)
            static unsigned int * GetInfoFromFormat(_D3DFORMAT, unsigned int *, rw::graphics::DynamicIndexBufferManager::InternalIBDetail * *);
            static rw::graphics::DynamicIndexBufferManager::InternalIBDetail * GetIndexBufferDetail(_D3DFORMAT);
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DynamicIndexBufferManager) == 0x1, "rw::graphics::DynamicIndexBufferManager size mismatch vs pre-release PDB");
    }
}
