#pragma once
#include "EA/Text/_anonymous_namespace_/ScriptTextStyle.h"
// Generated from App1.pdb TPI stream - type_index=0x5175f, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        namespace {
            class ScriptTextStyleHash
            {
            public:
                unsigned int operator()(const EA::Text::ScriptTextStyle *);
            };

            static_assert(sizeof(ScriptTextStyleHash) == 0x1, "EA::Text::ScriptTextStyleHash size mismatch vs pre-release PDB");
        }
    }
}
