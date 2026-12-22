#pragma once
namespace EA { namespace IO { class IStream; }}
// Generated from App1.pdb TPI stream - type_index=0x4b906, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace SSL {
        class FileSystem
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual EA::IO::IStream * OpenFile(const char *, int, int) = 0;
            FileSystem(const EA::SSL::FileSystem *);
            FileSystem();
        };

        static_assert(sizeof(FileSystem) == 0x4, "EA::SSL::FileSystem size mismatch vs pre-release PDB");
    }
}
