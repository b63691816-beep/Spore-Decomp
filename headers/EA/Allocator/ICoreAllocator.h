#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19cc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~ICoreAllocator();
            virtual void * Alloc(unsigned int, const char *, unsigned int, unsigned int, unsigned int) = 0;
            virtual void * Alloc(unsigned int, const char *, unsigned int) = 0;
            virtual void Free(void *, unsigned int) = 0;
            static EA::Allocator::ICoreAllocator * GetDefaultAllocator();
            ICoreAllocator(const EA::Allocator::ICoreAllocator *);
            ICoreAllocator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ICoreAllocator) == 0x4, "EA::Allocator::ICoreAllocator size mismatch vs pre-release PDB");
    }
}
