#pragma once
#include "EA/Sockets/ErrorType.h"
// Generated from App1.pdb TPI stream - type_index=0x2d6f5, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        enum ErrorType;
    }
}

namespace EA {
    namespace Sockets {
        class Error
        {
        public:
            Error(int);
            EA::Sockets::ErrorType GetType();
            void SetType(int);
            const char * GetString(char *, unsigned int);
        protected:
            EA::Sockets::ErrorType mErrorType;  // 0x0
            char mErrorString[32];  // 0x4
        public:
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(Error) == 0x24, "EA::Sockets::Error size mismatch vs pre-release PDB");
    }
}
