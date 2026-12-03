#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1675d, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator
        {
        public:
        enum Constants {
                kMinAlignment = 8,
                kMinAlignmentMask = 7,
                kMinAlignmentMaskInverse = -8,
                kDefaultBlockSize = 8192,
            };
        class Bookmark
            {
            public:
                EA::Allocator::StackAllocator::Bookmark * mpPrevBookmark;  // 0x0
                void * mpAddress;  // 0x4
            };
        class Block
            {
            public:
                EA::Allocator::StackAllocator::Block * mpPrevBlock;  // 0x0
                char * mpEnd;  // 0x4
                char mData[4];  // 0x8
            };
            StackAllocator(const EA::Allocator::StackAllocator *);
            StackAllocator(void *, unsigned int, void * (__near_c *)(unsigned int, unsigned int *, void *), void (__near_c *)(void *, void *), void *);
            ~StackAllocator();
            void Init(void *, unsigned int, void * (__near_c *)(unsigned int, unsigned int *, void *), void (__near_c *)(void *, void *), void *);
            void Shutdown();
            void * Malloc(unsigned int, bool8);
            void * Calloc(unsigned int, unsigned int, bool8);
            void * Realloc(void *, unsigned int, bool8);
            void * MallocAligned(unsigned int, unsigned int, unsigned int, bool8);
            void Free(void *);
            void FreeObjects(const void *);
            void Reset();
            unsigned int GetDefaultBlockSize();
            void SetDefaultBlockSize(unsigned int);
            void PushBookmark(const void *);
            void PopBookmark();
            unsigned int GetMemoryUsage();
            void * GetCurrentObjectBegin();
            void * GetCurrentObjectEnd();
            unsigned int GetCurrentObjectSize();
            unsigned int GetCurrentFreeSpace();
            void ExtendCurrentObject(unsigned int, bool8);
            void AppendToCurrentObject(const void *, unsigned int, bool8);
            void * FinishCurrentObject();
        protected:
            EA::Allocator::StackAllocator::Block * GetBlockForAddress(const void *);
            void AllocateNewBlock(unsigned int);
            void FreeObjectsEx(const void *);
            unsigned int mnDefaultBlockSize;  // 0x0
            EA::Allocator::StackAllocator::Block * mpCurrentBlock;  // 0x4
            char * mpCurrentBlockEnd;  // 0x8
            char * mpCurrentObjectBegin;  // 0xc
            char * mpCurrentObjectEnd;  // 0x10
            void * (__near_c *mpCoreAllocationFunction)(unsigned int, unsigned int *, void *);  // 0x14
            void (__near_c *mpCoreFreeFunction)(void *, void *);  // 0x18
            void * mpCoreFunctionContext;  // 0x1c
            EA::Allocator::StackAllocator::Bookmark * mpTopBookmark;  // 0x20
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StackAllocator) == 0x24, "EA::Allocator::StackAllocator size mismatch vs pre-release PDB");
    }
}
