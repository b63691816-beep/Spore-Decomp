#pragma once
#include "EA/IO/FileSystem.h"
// Generated from App1.pdb TPI stream - type_index=0x1783, size=0x410
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FilePath
        {
        public:
        enum PathPos {
                kPosDriveStart = 0,
                kPosDirectoryStart = 1,
                kPosFileNameStart = 2,
                kPosExtensionStart = 3,
                kPosEnd = 4,
                kPosCount = 5,
            };
            FilePath(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
            FilePath(const wchar_t *);
            FilePath();
            unsigned int GetPath(wchar_t *, unsigned int);
            const wchar_t * GetPath();
            unsigned int GetFileNameAndExtension(wchar_t *, unsigned int);
            const wchar_t * GetFileNameAndExtension();
            unsigned int GetExtension(wchar_t *, unsigned int);
            const wchar_t * GetExtension();
            unsigned int GetDrive(wchar_t *, unsigned int);
            unsigned int GetDirectory(wchar_t *, unsigned int);
            unsigned int GetFileName(wchar_t *, unsigned int);
            unsigned int GetDriveAndDirectory(wchar_t *, unsigned int);
            void TrimToDriveAndDirectory();
            void TrimToRoot();
            bool8 RemoveLastDirectory();
            bool8 AppendDirectory(const wchar_t *);
            bool8 SetDrive(const wchar_t *, bool8);
            bool8 SetDirectory(const wchar_t *, bool8);
            bool8 SetFileName(const wchar_t *, bool8);
            bool8 SetExtension(const wchar_t *, bool8);
            bool8 SetDriveAndDirectory(const wchar_t *, bool8);
            bool8 SetFileNameAndExtension(const wchar_t *, bool8);
            bool8 SetPath(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
            bool8 SetPath(const wchar_t *);
            void Clear();
            int CompareDrive(const EA::IO::FilePath *, EA::IO::FileSystem);
            int CompareDirectory(const EA::IO::FilePath *, EA::IO::FileSystem);
            int CompareFileName(const EA::IO::FilePath *, EA::IO::FileSystem);
            int CompareExtension(const EA::IO::FilePath *, EA::IO::FileSystem);
            int ComparePath(const EA::IO::FilePath *, bool8, EA::IO::FileSystem);
            int CompareFileNameAndExtension(const EA::IO::FilePath *, bool8, EA::IO::FileSystem);
            int CompareDriveAndDirectory(const EA::IO::FilePath *, bool8, EA::IO::FileSystem);
            bool8 operator==(const EA::IO::FilePath *);
            bool8 operator!=(const EA::IO::FilePath *);
            bool8 operator<(const EA::IO::FilePath *);
            bool8 operator<=(const EA::IO::FilePath *);
            bool8 operator>(const EA::IO::FilePath *);
            bool8 operator>=(const EA::IO::FilePath *);
        protected:
            static int CompareSubstrings(EA::IO::FilePath::PathPos, EA::IO::FilePath::PathPos, const wchar_t *, const wchar_t *, EA::IO::FileSystem, bool8);
            static int CompareSubstrings(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, EA::IO::FileSystem);
            static unsigned int SafeSubstringCopy(const wchar_t *, const wchar_t *, wchar_t *, unsigned int);
            bool8 SafeReplace(wchar_t *, wchar_t *, const wchar_t *, const wchar_t *, wchar_t, wchar_t);
            bool8 ReplacePathComponent(EA::IO::FilePath::PathPos, EA::IO::FilePath::PathPos, const wchar_t *, bool8);
            wchar_t mPath[520];  // 0x0  (was [1040] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        };

        static_assert(sizeof(FilePath) == 0x410, "EA::IO::FilePath size mismatch vs pre-release PDB");
    }
}
