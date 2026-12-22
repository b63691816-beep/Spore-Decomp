#pragma once
// Extracted nested type (Fix #41): EA::IO::DirectoryIterator::Entry
// Generated from App1.pdb TPI stream - type_index=0x17c3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/IO/DirectoryEntry.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"

namespace EA {
namespace IO {

class DirectoryIterator_Entry
    {
    public:
        DirectoryIterator_Entry(const EA::IO::DirectoryIterator_Entry *);
        DirectoryIterator_Entry(EA::IO::DirectoryEntry, const wchar_t *);
        EA::IO::DirectoryEntry mType;  // 0x0
        eastl::basic_string_wchar_t_eastl__allocator_ msName;  // 0x4
        ~DirectoryIterator_Entry();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

}
}
