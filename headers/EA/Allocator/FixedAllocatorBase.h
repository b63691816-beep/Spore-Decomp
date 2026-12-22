#pragma once
// Generated from App1.pdb TPI stream - type_index=0xaa33, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class FixedAllocatorBase
        {
        public:
        class CoreBlock
            {
            public:
                EA::Allocator::FixedAllocatorBase::CoreBlock * mpNext;  // 0x0
                unsigned int mnSize;  // 0x4
                char mData[4];  // 0x8
            };
        class Chunk
            {
            public:
                EA::Allocator::FixedAllocatorBase::Chunk * mpNext;  // 0x0
            };
            static const unsigned int kDefaultCountPerCoreBlock;  // static const/member (value not captured)
            FixedAllocatorBase(unsigned int, unsigned int, unsigned int, void *, unsigned int, void * (__near_c *)(unsigned int, void *), void (__near_c *)(void *, void *), void *);
            ~FixedAllocatorBase();
            bool8 Init(unsigned int, unsigned int, unsigned int, void *, unsigned int, void * (__near_c *)(unsigned int, void *), void (__near_c *)(void *, void *), void *);
            bool8 Shutdown();
            void * Malloc();
            void Free(void *);
            bool8 AddCore(void *, unsigned int);
        protected:
            unsigned int mnObjectSize;  // 0x0
            unsigned int mnObjectAlignment;  // 0x4
            unsigned int mnCountPerCoreBlock;  // 0x8
            EA::Allocator::FixedAllocatorBase::CoreBlock * mpHeadCoreBlock;  // 0xc
            EA::Allocator::FixedAllocatorBase::Chunk * mpHeadChunk;  // 0x10
            void * (__near_c *mpCoreAllocationFunction)(unsigned int, void *);  // 0x14
            void (__near_c *mpCoreFreeFunction)(void *, void *);  // 0x18
            void * mpCoreFunctionContext;  // 0x1c
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FixedAllocatorBase) == 0x20, "EA::Allocator::FixedAllocatorBase size mismatch vs pre-release PDB");
    }
}
