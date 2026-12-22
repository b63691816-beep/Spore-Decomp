#pragma once
namespace EA { namespace IO { class IStream; }}
#include "EA/SSL/FileSystem.h"
// Generated from App1.pdb TPI stream - type_index=0x55488, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace SSL {
        class SSLManager;
    }
}

namespace EA {
    namespace SSL {
        class FileSystemDefault : public EA::SSL::FileSystem
        {
        public:
            FileSystemDefault(const EA::SSL::FileSystemDefault *);
            FileSystemDefault(EA::SSL::SSLManager *);
            virtual EA::IO::IStream * OpenFile(const char *, int, int);
        protected:
            EA::SSL::SSLManager * mpSSLManager;  // 0x4
        };

        static_assert(sizeof(FileSystemDefault) == 0x8, "EA::SSL::FileSystemDefault size mismatch vs pre-release PDB");
    }
}
