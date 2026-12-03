#pragma once
#include "EA/IO/FileChangeNotification.h"
namespace EA { namespace ResourceMan { class DatabaseDirectoryFiles; }}
#include "eastl/less_EA__ResourceMan__DatabaseDirectoryFiles___.h"
#include "eastl/set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirecto_38c22e36.h"
// Generated from App1.pdb TPI stream - type_index=0x41a35, size=0x460
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileChangeNotification;
    }
}
namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}

namespace EA {
    namespace ResourceMan {
        class DatabaseDirectoryFilesAutoUpdate
        {
        public:
            DatabaseDirectoryFilesAutoUpdate(const EA::ResourceMan::DatabaseDirectoryFilesAutoUpdate *);
            DatabaseDirectoryFilesAutoUpdate();
            ~DatabaseDirectoryFilesAutoUpdate();
            bool8 Init(const wchar_t *);
            bool8 Shutdown();
            bool8 AddDDF(EA::ResourceMan::DatabaseDirectoryFiles *, bool8);
            void Poll(int);
        protected:
            void FileChangeCallback(EA::IO::FileChangeNotification *, const wchar_t *, const wchar_t *, int);
            static void FileChangeCallbackStatic(EA::IO::FileChangeNotification *, const wchar_t *, const wchar_t *, int, void *);
            wchar_t mpBaseDirectory[256];  // 0x0  (was [512] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            EA::ResourceMan::Manager * mpManager;  // 0x200
            EA::IO::FileChangeNotification mFileChangeNotification;  // 0x204
            eastl::set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_ mDatabaseSet;  // 0x444
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DatabaseDirectoryFilesAutoUpdate) == 0x460, "EA::ResourceMan::DatabaseDirectoryFilesAutoUpdate size mismatch vs pre-release PDB");
    }
}
