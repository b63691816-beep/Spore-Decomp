#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4e725, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace EA {
    namespace Allocator {
        class ContextCoreAllocator
        {
        public:
            ContextCoreAllocator(const char *, EA::Allocator::ICoreAllocator *);
            ContextCoreAllocator(EA::Allocator::ICoreAllocator *);
            EA::Allocator::ICoreAllocator * get_allocator();
            void set_allocator(EA::Allocator::ICoreAllocator *);
            static void * allocate1(unsigned int, void *);
            static void * allocate2(unsigned int, unsigned int *, void *);
            static void deallocate1(void *, void *);
        protected:
            const char * mpName;  // 0x0
            EA::Allocator::ICoreAllocator * mpAllocator;  // 0x4
        public:
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(ContextCoreAllocator) == 0x8, "EA::Allocator::ContextCoreAllocator size mismatch vs pre-release PDB");
    }
}
