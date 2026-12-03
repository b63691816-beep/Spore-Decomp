#pragma once
namespace EA { namespace IO { class IStream; }}
#include "EA/SSL/FileSystem.h"
// Generated from App1.pdb TPI stream - type_index=0x4b8fc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace SSL {
        class FileSystem : public EA::SSL::FileSystem
        {
        public:
            virtual EA::IO::IStream * OpenFile(const char *, int, int);
            const char * GetCAFileName();
            FileSystem(const SP::SSL::FileSystem *);
            FileSystem();
        };

        static_assert(sizeof(FileSystem) == 0x4, "SP::SSL::FileSystem size mismatch vs pre-release PDB");
    }
}
