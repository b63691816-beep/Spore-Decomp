#pragma once
#include "EA/IO/FileStream.h"
// Generated from App1.pdb TPI stream - type_index=0x5545b, size=0x22c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace SSL {
        class SSLManager;
    }
}

namespace EA {
    namespace SSL {
        class SSLFileStream : public EA::IO::FileStream
        {
        public:
            virtual int Release();
            EA::SSL::SSLManager * mpSSLManager;  // 0x228
            SSLFileStream(const EA::SSL::SSLFileStream *);
            SSLFileStream();
            virtual ~SSLFileStream();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SSLFileStream) == 0x22c, "EA::SSL::SSLFileStream size mismatch vs pre-release PDB");
    }
}
