#pragma once
namespace eastl { class deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_; }
// Generated from App1.pdb TPI stream - type_index=0x17c3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/IO/DirectoryIterator_Entry.h"
#include "eastl/deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_.h"

namespace EA {
namespace IO {
class DirectoryIterator
        {
        public:
            typedef EA::IO::DirectoryIterator_Entry Entry;
            static const unsigned int kMaxEntryCountDefault;  // static const/member (value not captured)
            DirectoryIterator(const EA::IO::DirectoryIterator *);
            DirectoryIterator();
            unsigned int Read(const wchar_t *, eastl::deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ *, const wchar_t *, int, unsigned int);
            unsigned int ReadRecursive(const wchar_t *, eastl::deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ *, const wchar_t *, int, bool8, bool8, unsigned int);
        protected:
            unsigned int mnListSize;  // 0x0
            int mnRecursionIndex;  // 0x4
            const wchar_t * mpBaseDirectory;  // 0x8
            unsigned int mBaseDirectoryLength;  // 0xc
        };


        static_assert(sizeof(DirectoryIterator) == 0x10, "EA::IO::DirectoryIterator size mismatch vs pre-release PDB");
    }
}
