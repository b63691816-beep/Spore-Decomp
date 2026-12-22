#pragma once
#include "rw/core/filesys/DeviceDriver.h"
// Generated from App1.pdb TPI stream - type_index=0x412f5, size=0x138
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class DeviceDriver;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class DirectoryEntry
            {
            public:
        enum DirectoryFlags {
                    FLAG_READONLY = 1,
                    FLAG_DIRECTORY = 2,
                };
                DirectoryEntry(const char *, const char *);
                DirectoryEntry();
                ~DirectoryEntry();
                static void * operator new(size_t);
                static void operator delete(void *);
                void GetNextFile();
                void OpenDirectory(const char *, const char *);
                bool8 IsValid();
                unsigned int GetFlags();
                const char * GetName();
                uint64 GetSize();
                uint64 GetCreationTime();
                uint64 GetAccessTime();
                uint64 GetModificationTime();
            private:
                bool8 mValid;  // 0x0
                rw::core::filesys::DeviceDriver * mDriver;  // 0x4
                void * mFindHandle;  // 0x8
                rw::core::filesys::DeviceDriver::FindData mFindData;  // 0x10
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DirectoryEntry) == 0x138, "rw::core::filesys::DirectoryEntry size mismatch vs pre-release PDB");
        }
    }
}
