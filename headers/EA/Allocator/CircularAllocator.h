#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17051, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class CircularAllocator
        {
        public:
        enum Constants {
                kMinAlignment = 8,
                kMinAlignmentMask = 7,
                kMinAlignmentMaskInverse = -8,
                kDefaultBlockSize = 8192,
            };
            CircularAllocator(unsigned int);
            ~CircularAllocator();
            void SetHeapSize(unsigned int, const char *);
            unsigned int Available(unsigned int);
            void * Allocate(unsigned int, unsigned int);
            void Free(void *);
            void Clear();
            unsigned int mHeapStart;  // 0x0
            unsigned int mHeapEnd;  // 0x4
            unsigned int mHeapAlloc;  // 0x8
            unsigned int mHeapFree;  // 0xc
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CircularAllocator) == 0x10, "EA::Allocator::CircularAllocator size mismatch vs pre-release PDB");
    }
}
