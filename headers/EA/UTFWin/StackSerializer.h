#pragma once
#include "EA/Allocator/StackAllocator.h"
#include "EA/UTFWin/ISerializer.h"
// Generated from App1.pdb TPI stream - type_index=0x4e780, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}

namespace EA {
    namespace UTFWin {
        class StackSerializer : public EA::UTFWin::ISerializer
        {
        public:
            virtual ~StackSerializer();
            virtual void * Allocate(unsigned int, unsigned int);
        protected:
            EA::Allocator::StackAllocator mTempAllocator;  // 0x4
        public:
            StackSerializer(const EA::UTFWin::StackSerializer *);
            StackSerializer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StackSerializer) == 0x28, "EA::UTFWin::StackSerializer size mismatch vs pre-release PDB");
    }
}
