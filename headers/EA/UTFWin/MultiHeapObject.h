#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
// Generated from App1.pdb TPI stream - type_index=0x20d8, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class MultiHeapObject
        {
        public:
            static void * operator new(size_t, unsigned int, const char *, EA::Allocator::ICoreAllocator *);
            static void operator delete(void *);
            static void operator delete(void *, size_t, const char *, EA::Allocator::ICoreAllocator *);
        };

        static_assert(sizeof(MultiHeapObject) == 0x1, "EA::UTFWin::MultiHeapObject size mismatch vs pre-release PDB");
    }
}
