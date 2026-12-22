#pragma once
#include "EA/Allocator/FixedBufferAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x3835b, size=0x3a9c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class FixedStackBufferAllocator_15000_ : public EA::Allocator::FixedBufferAllocator
        {
        private:
            char mBuffer[15000];  // 0x4
        public:
            FixedStackBufferAllocator_15000_(const EA::Allocator::FixedStackBufferAllocator_15000_ *);
            FixedStackBufferAllocator_15000_();
            ~FixedStackBufferAllocator_15000_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FixedStackBufferAllocator_15000_) == 0x3a9c, "EA::Allocator::FixedStackBufferAllocator_15000_ size mismatch vs pre-release PDB");
    }
}
