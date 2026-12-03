#pragma once
#include "EA/Allocator/ICoreAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x51b3f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}

namespace EA {
    namespace Allocator {
        class CoreAllocatorStack : public EA::Allocator::ICoreAllocator
        {
        public:
            CoreAllocatorStack(const EA::Allocator::CoreAllocatorStack *);
            CoreAllocatorStack(EA::Allocator::StackAllocator *);
            EA::Allocator::StackAllocator * GetAllocator();
            void SetAllocator(EA::Allocator::StackAllocator *);
            virtual void * Alloc(unsigned int, const char *, unsigned int, unsigned int, unsigned int);
            virtual void * Alloc(unsigned int, const char *, unsigned int);
            virtual void Free(void *, unsigned int);
        protected:
            EA::Allocator::StackAllocator * mpStackAllocator;  // 0x4
        public:
            virtual ~CoreAllocatorStack();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CoreAllocatorStack) == 0x8, "EA::Allocator::CoreAllocatorStack size mismatch vs pre-release PDB");
    }
}
