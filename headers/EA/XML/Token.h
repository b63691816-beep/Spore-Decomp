#pragma once
#include "EA/XML/XmlNodeType.h"
// Generated from App1.pdb TPI stream - type_index=0x4e7c5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XML {
        class Token;
    }
}
namespace EA {
    namespace XML {
        enum XmlNodeType;
    }
}

namespace EA {
    namespace XML {
        class Token
        {
        public:
            EA::XML::Token * mpNext;  // 0x0
            EA::XML::XmlNodeType mToken;  // 0x4
            const wchar_t * msTokenName;  // 0x8
            const wchar_t * msTokenValue;  // 0xc
            int mnDepth;  // 0x10
            Token(EA::XML::XmlNodeType);
        };

        static_assert(sizeof(Token) == 0x14, "EA::XML::Token size mismatch vs pre-release PDB");
    }
}
