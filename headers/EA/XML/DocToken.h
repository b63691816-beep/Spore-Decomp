#pragma once
#include "EA/XML/XmlNodeType.h"
#include "EA/XML/Token.h"
// Generated from App1.pdb TPI stream - type_index=0x4e78e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XML {
        class DocToken : public EA::XML::Token
        {
        public:
            const wchar_t * msSystemID;  // 0x14
            const wchar_t * msPublicID;  // 0x18
            DocToken(EA::XML::XmlNodeType);
        };

        static_assert(sizeof(DocToken) == 0x1c, "EA::XML::DocToken size mismatch vs pre-release PDB");
    }
}
