#pragma once
#include "EA/XML/XmlNodeType.h"
#include "EA/XML/Token.h"
// Generated from App1.pdb TPI stream - type_index=0x4e7c1, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XML {
        class TextToken : public EA::XML::Token
        {
        public:
            int mnTextLength;  // 0x14
            TextToken(EA::XML::XmlNodeType);
        };

        static_assert(sizeof(TextToken) == 0x18, "EA::XML::TextToken size mismatch vs pre-release PDB");
    }
}
