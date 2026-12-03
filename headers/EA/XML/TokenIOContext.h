#pragma once
#include "EA/Allocator/ContextCoreAllocator.h"
#include "EA/Allocator/StackAllocator.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
// Generated from App1.pdb TPI stream - type_index=0x4e7d7, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ContextCoreAllocator;
    }
}
namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}

namespace EA {
    namespace XML {
        class TokenIOContext
        {
        public:
            TokenIOContext(const EA::XML::TokenIOContext *);
            TokenIOContext(EA::Allocator::ICoreAllocator *);
            ~TokenIOContext();
            EA::Allocator::StackAllocator * Allocator();
            const wchar_t * GetString(int);
            int GetString(const wchar_t *);
            int AddString(const wchar_t *, int);
            void ClearStrings();
        private:
            EA::Allocator::ContextCoreAllocator mAllocatorContext;  // 0x0
            EA::Allocator::StackAllocator mAllocator;  // 0x8
            char mData[8];  // 0x2c
            int mNextStringID;  // 0x34
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TokenIOContext) == 0x38, "EA::XML::TokenIOContext size mismatch vs pre-release PDB");
    }
}
