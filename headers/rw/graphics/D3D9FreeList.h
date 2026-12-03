#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5db5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9FreeList
        {
        public:
            static unsigned int s_maxEntries;  // static const/member (value not captured)
            unsigned int Initialize(unsigned int, unsigned int);
            void Release();
            void * Alloc();
            void Free(void *);
            static void SetMaximumEntries(const unsigned int);
            D3D9FreeList();
            ~D3D9FreeList();
            unsigned int elementSize;  // 0x0
            unsigned int maxElements;  // 0x4
            unsigned char * elements;  // 0x8
            unsigned int numAvailableElements;  // 0xc
            unsigned short * availableElements;  // 0x10
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(D3D9FreeList) == 0x14, "rw::graphics::D3D9FreeList size mismatch vs pre-release PDB");
    }
}
