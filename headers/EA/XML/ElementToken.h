#pragma once
#include "EA/XML/XmlNodeType.h"
#include "EA/XML/Token.h"
// Generated from App1.pdb TPI stream - type_index=0x4e7bc, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XML {
        class ElementToken : public EA::XML::Token
        {
        public:
            const wchar_t * * msAttrList;  // 0x14
            int mnAttrCount;  // 0x18
            ElementToken(EA::XML::XmlNodeType);
        };

        static_assert(sizeof(ElementToken) == 0x1c, "EA::XML::ElementToken size mismatch vs pre-release PDB");
    }
}
