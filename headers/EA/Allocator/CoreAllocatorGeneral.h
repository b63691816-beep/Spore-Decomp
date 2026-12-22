#pragma once
#include "EA/Allocator/ICoreAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x54704, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class GeneralAllocator;
    }
}

namespace EA {
    namespace Allocator {
        class CoreAllocatorGeneral : public EA::Allocator::ICoreAllocator
        {
        public:
            CoreAllocatorGeneral(const EA::Allocator::CoreAllocatorGeneral *);
            CoreAllocatorGeneral(EA::Allocator::GeneralAllocator *, bool8, unsigned int (__near_c *)(EA::Allocator::CoreAllocatorGeneral *, void *, void *), void *);
            virtual ~CoreAllocatorGeneral();
            EA::Allocator::GeneralAllocator * GetAllocator();
            void SetAllocator(EA::Allocator::GeneralAllocator *, bool8, unsigned int (__near_c *)(EA::Allocator::CoreAllocatorGeneral *, void *, void *), void *);
            virtual void * Alloc(unsigned int, const char *, unsigned int, unsigned int, unsigned int);
            virtual void * Alloc(unsigned int, const char *, unsigned int);
            virtual void Free(void *, unsigned int);
        protected:
            EA::Allocator::GeneralAllocator * mpGeneralAllocator;  // 0x4
            bool8 mbShouldFreeGA;  // 0x8
            unsigned int (__near_c *mpGAFreeFunction)(EA::Allocator::CoreAllocatorGeneral *, void *, void *);  // 0xc
            void * mpGAFreeFunctionContext;  // 0x10
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CoreAllocatorGeneral) == 0x14, "EA::Allocator::CoreAllocatorGeneral size mismatch vs pre-release PDB");
    }
}
