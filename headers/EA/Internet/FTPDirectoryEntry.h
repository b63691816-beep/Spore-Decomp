#pragma once
#include "EA/IO/DirectoryEntry.h"
#include "EA/IO/Path/PathString.h"
// Generated from App1.pdb TPI stream - type_index=0x43f35, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        enum DirectoryEntry;
    }
}
namespace EA {
    namespace IO {
        namespace Path {
            class PathString;
        }
    }
}

namespace EA {
    namespace Internet {
        class FTPDirectoryEntry
        {
        public:
            FTPDirectoryEntry(const EA::Internet::FTPDirectoryEntry *);
            FTPDirectoryEntry(EA::IO::DirectoryEntry, const wchar_t *);
            EA::IO::DirectoryEntry mType;  // 0x0
            EA::IO::Path::PathString msName;  // 0x4
            ~FTPDirectoryEntry();
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FTPDirectoryEntry) == 0xd8, "EA::Internet::FTPDirectoryEntry size mismatch vs pre-release PDB");
    }
}
