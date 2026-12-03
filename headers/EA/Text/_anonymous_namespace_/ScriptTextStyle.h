#pragma once
#include "EA/Text/Script.h"
// Generated from App1.pdb TPI stream - type_index=0x51755, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum Script;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace EA {
    namespace Text {
        namespace {
            class ScriptTextStyle
            {
            public:
                EA::Text::Script mScript;  // 0x0
                const EA::Text::TextStyle * mpTextStyle;  // 0x4
            };

            static_assert(sizeof(ScriptTextStyle) == 0x8, "EA::Text::ScriptTextStyle size mismatch vs pre-release PDB");
        }
    }
}
