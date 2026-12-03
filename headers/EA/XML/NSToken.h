#pragma once
#include "EA/XML/XmlNodeType.h"
#include "EA/XML/Token.h"
// Generated from App1.pdb TPI stream - type_index=0x4e789, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XML {
        class NSToken : public EA::XML::Token
        {
        public:
            const wchar_t * msURI;  // 0x14
            NSToken(EA::XML::XmlNodeType);
        };

        static_assert(sizeof(NSToken) == 0x18, "EA::XML::NSToken size mismatch vs pre-release PDB");
    }
}
