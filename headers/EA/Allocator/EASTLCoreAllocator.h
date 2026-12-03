#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19e7, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator
        {
        public:
            EASTLCoreAllocator(const EA::Allocator::EASTLCoreAllocator *, const char *);
            EASTLCoreAllocator(const EA::Allocator::EASTLCoreAllocator *);
            EASTLCoreAllocator(const char *, EA::Allocator::ICoreAllocator *);
            EASTLCoreAllocator(const char *);
            void * allocate(unsigned int, unsigned int, unsigned int, int);
            void * allocate(unsigned int, int);
            void deallocate(void *, unsigned int);
            EA::Allocator::ICoreAllocator * get_allocator();
            void set_allocator(EA::Allocator::ICoreAllocator *);
            int get_flags();
            void set_flags(int);
            const char * get_name();
            void set_name(const char *);
        protected:
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x0
            int mnFlags;  // 0x4
            const char * mpName;  // 0x8
        public:
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(EASTLCoreAllocator) == 0xc, "EA::Allocator::EASTLCoreAllocator size mismatch vs pre-release PDB");
    }
}
